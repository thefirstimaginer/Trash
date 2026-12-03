#!/bin/bash
echo "Socket7's SUPER APP BUILDER - v1.0"
read appname
echo "Cool Name!, Building Application!"
file="*.out"
if [ -e "$file" ]; then
	echo "Previous build app detected!, removing it."
	`rm *.out`
	echo "Done!, continuing."
	`gcc -o $appname.out *.c` # Compiles to .out to avoid breaking the build script
else
	`gcc -o $appname.out *.c`
fi
echo "Done!"

# UNFINISHED!, use "gcc -o *.c" to compile it!
