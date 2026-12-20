bsd=$1
execute=${2:-0}
directory=$3

# WIP: Full-auto filament_id

fileCOUNT0=$(find resources/profiles/"$directory" -path "resources/profiles/BBL" -prune -o -type f -exec grep -E "\"setting_id\": \"[^\"]*\"" {} + | wc -l)
fileCOUNT1=$(find resources/profiles/"$directory" -path "resources/profiles/BBL" -prune -o -type f -exec grep -E "\"setting_id\": \"[^mm]* mm[^\"]*\"" {} + | wc -l)
currentPOS=0
#

# MAIN-LOOP
if [ $execute = 1001485 ]; then
	find resources/profiles/"$directory" -path "resources/profiles/BBL" -prune -o -type f -exec grep -lZiE "\"setting_id\": \"[^\"]*\"" {} + | while IFS= read -r -d '' file; do
		if [ $bsd = 'bsd' ]; then
			(( currentPOS++ ))
			p1=$(printf "$file" | sed "" "s|resources/profiles/||g" | sed "" "s|/|{}|g" | sed "" "s|.json||g")
			pname=$(grep -E "^([[:blank:]]*)\"name\": \"[^\"]*\"" "$file" | sed -E "" "s|^([[:blank:]]*)\"name\": \"||g" | sed -E '' "s|\",||g" | tr -d '\r')
			IFS="{}" read -r -a p2 <<< $p1
			p3=$(scripts/fastest_profile_tool.idolabs generate-standalone --vendor "${p2[0]}" --profile-type "${p2[2]}" --name "$pname")
			printf "\033[A\033[2K\r\e[1;32m[$currentPOS/$fileCOUNT0]\e[0m ${p2[0]} / ${p2[2]} / $pname\n"
			sed -E -i '' "s|^([[:blank:]]*)\"setting_id\": \"[^\"]*\"|\1\"setting_id\": \"${p3}\"|g" "$file"
			printf "\"setting_id\": \"${p3}\"\n"
		elif [ $bsd = 'gnu' ]; then
			(( currentPOS++ ))
			p1=$(printf "$file" | sed "s|resources/profiles/||g" | sed "s|/|{}|g" | sed "s|.json||g")
			pname=$(grep -E "^([[:blank:]]*)\"name\": \"[^\"]*\"" "$file" | sed -E "s|^([[:blank:]]*)\"name\": \"||g" | sed -E "s|\",||g" | tr -d '\r')
			IFS="{}" read -r -a p2 <<< "$p1"
			p3=$(scripts/fastest_profile_tool.idolabs generate-standalone --vendor "${p2[0]}" --profile-type "${p2[2]}" --name "$pname")
			printf "\033[A\033[2K\r"
			printf "\033[A\033[2K\r\e[1;32m[$currentPOS/$fileCOUNT0]\e[0m ${p2[0]} / ${p2[2]} / $pname\n"
			sed -E -i "s|^([[:blank:]]*)\"setting_id\": \"[^\"]*\"|\1\"setting_id\": \"${p3}\"|g" "$file"
			printf "\"setting_id\": \"${p3}\"\n"
		else
			echo "BSD and GNU has different sed builds. Specify your sed."
			exit 1234
		fi
		done
elif [ $execute = '1001485R' ]; then
	grep -rlZE '"setting_id": "[^mm]* mm[^"]*"' "resources/profiles/$directory" | while IFS= read -r -d '' file; do
		if [ $bsd = 'bsd' ]; then
			(( currentPOS++ ))
			p1=$(printf "$file" | sed "" "s|resources/profiles/||g" | sed "" "s|/|{}|g" | sed "" "s|.json||g")
			IFS="{}" read -r -a p2 <<< $p1
			pname=$(grep -E "^([[:blank:]]*)\"name\": \"[^\"]*\"" "$file" | sed -E '' "s|^([[:blank:]]*)\"name\": \"||g" | sed -E '' "s|\",||g" | tr -d '\r')
			p3=$(scripts/fastest_profile_tool.idolabs generate-standalone --vendor "${p2[0]}" --profile-type "${p2[2]}" --name "$pname")
			printf "\033[A\033[2K\r\e[1;32m[$currentPOS/$fileCOUNT0]\e[0m ${p2[0]} / ${p2[2]} / $pname\n"
			sed -E -i '' "s|^([[:blank:]]*)\"setting_id\": \"[^mm]* mm[^\"]*\"|\1\"setting_id\": \"${p3}\"|g" "$file"
			printf "\"setting_id\": \"${p3}\"\n"
		elif [ $bsd = 'gnu' ]; then
			(( currentPOS++ ))
			p1=$(printf "$file" | sed "s|resources/profiles/||g" | sed "s|/|{}|g" | sed "s|.json||g")
			pname=$(grep -E "^([[:blank:]]*)\"name\": \"[^\"]*\"" "$file" | sed -E "s|^([[:blank:]]*)\"name\": \"||g" | sed -E "s|\",||g" | tr -d '\r')
			IFS="{}" read -r -a p2 <<< "$p1"
			p3=$(scripts/fastest_profile_tool.idolabs generate-standalone --vendor "${p2[0]}" --profile-type "${p2[2]}" --name "$pname")
			printf "\033[A\033[2K\r"
			printf "\033[A\033[2K\r\e[1;32m[$currentPOS/$fileCOUNT0]\e[0m ${p2[0]} / ${p2[2]} / $pname\n"
			sed -E -i "s|^([[:blank:]]*)\"setting_id\": \"[^mm]* mm[^\"]*\"|\1\"setting_id\": \"${p3}\"|g" "$file"
			printf "\"setting_id\": \"${p3}\"\n"
		else
			echo "BSD and GNU has different sed builds. Specify your sed."
			exit 1234
		fi
		done
	python scripts/orca_profile_tool.py generate-id
elif [ $execute = 1 ]; then
	echo "This process is destructive. Make sure you have a backup or a git repository set up."
	echo "Bambu Lab profiles are not affected...cuz they're a bitch that won't stop yapping HXPARS."
	echo "Generate all: 1001485 <dir>"
	echo "Repair units: 1001485R"
	exit 1001485
else
	echo "This script is strictly locked for safety."
	echo "See manual for details."
	exit 1
fi
