#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//creates function for two arguments, argument 1 is the name of the file, argument 2 is the tag to be added
int main (char arg, char *argv[2]){
	char *file = argv[1];
	char *tags = argv[2];
//a new function called file name is defined and is used to create the file name for the tag folder
	char *filename = (char *)malloc(sizeof(char) * 1000);
	strcpy(filename, file);
	strcat(filename, ".pm_tag");
	FILE *file_name = fopen(filename, "w");

	if (filename == NULL){
//if the file name is not NULL then the file created previously is opened and the tag argument is printed inside and the file is then closed
	printf("Failure to create tag!\n");}
	else{
	printf("Tag created\n");
	fprintf(file_name, "%s", tags);
	fclose(file_name);}

	return 0;
}
