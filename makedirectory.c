#include <stdio.h>
#include <sys/stat.h>
#include <sys/types.h>
//creates argument for directory name
int main (char arg, char *argv[1]){
	char *dir = argv[1];
//the make directory command is ran to generate a new dircetory, the command is stored as an integer, so if a directory fails to be created an error message prints, otherwise a message is printed to inform the user that the directory has been created
	int dire = 0;
	dire = mkdir(dir, 0775);
	if (dire == -1){
	printf ("directory already exists\n");}
	else{
	printf("Directory created\n");}
	return 0;
}
