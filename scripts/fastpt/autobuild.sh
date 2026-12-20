### ARCH LINUX, 7.3.8-arch1-1
### VENV

source bin/activate
printf "[1/30] Transpiling fastpt.py\n"
cython fastpt.py --embed -o fastpt.c
printf "\033[A\033[2K\r[2/30] Compiling fastpt.c: this may take 20+ seconds, sometimes a minute\n"
gcc -Os $(python-config --includes) fastpt.c -o fastest_profile_tool.idolabs $(python-config --ldflags --embed)
printf "\033[A\033[2K\r[29/30] Almost there! Escaping venv\n"
deactivate
printf "\033[A\033[2K\r[30/30] Done! Enjoy your new script\n"
