#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <dirent.h>
#include <string.h>
//creates 3 arguments, arg 1 is current file name, arg 2 is tag, arg 3 the tags new destination
int main (char arg, char *argv[3]){
	char *ofile = argv[1];
	char *tag = argv[2];
	char *nfile = argv[3];
// a char is created to generate a .pm_tag name for a file which will contain the tag, the input to tag
	char *mtag = (char *)malloc(sizeof(char) * 100);
	strcpy(mtag, ofile);
	strcat(mtag, ".pm_tag");
	FILE *ntag = fopen(mtag, "r");
// the ntag creates a new file with the mtag as its name. 
	if (ntag != NULL){
//rtag acts as a comparative name to the inputted argument tag to ensure that the file with the correct tag is moved
		char *rtag = (char *)malloc(sizeof(char) * 100);
		fscanf(ntag, "%s", rtag);
		if (strcmp(rtag, tag) == 0){
//the previous mtag file is deleted with a new file being created, which contains the destination files name. this new file is opened and printed with the tag name inside of it. this means that this new file can be found with the associated tag when using the search tag function.
			remove(mtag);
			char *newloc = (char *)malloc(sizeof(char) * 100);
			strcpy(newloc, nfile);
			strcat(newloc, ".pm_tag");
			FILE *newloc2 = fopen(newloc, "w");
			fprintf(newloc2, "%s", tag);
			fclose(newloc2);
// newloc and rtag have their pointers removed to prevent segmentation errors
			free(newloc);
			}
			free(rtag);
			}
			return 0;
}
