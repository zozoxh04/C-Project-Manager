#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>
#include <errno.h>
#include <string.h>
#include <stdlib.h>
// creates the main function, including both arguments 
int main(char argc, char *argv[1]) {
	char *file = argv[1];
	if (fopen(file, "r")){
// this if statement checks to see if any file has the same name as another file
		printf("file exists already\n");}
	else {
		printf("new file created\n");}
	fopen(file, "w+");
// this creates a new file ans names it the name that the user inputted into the command line
	return 0;
}

