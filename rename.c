#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// creates the main function, to input two arguments, the existing files name  and the new name they want
int main (char arg, char *argv[2]){
	char *originalname = argv[1];
	char *newname = argv[2];
	if (!strcmp(originalname, newname) == 1){
// string compare is used to check if the new name as one that already exists, if existing then an error message would be printed
	printf("File already has that name\n");}
	else {
	printf("File renamed\n");
	rename(originalname, newname);}
// this function renames the file
	return 0;
}
