#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <dirent.h>
#include <string.h>
//creates an argument, creating tags
int main (char arg, char *argv[1]){
	char *tags = argv[1];
	DIR* direct = opendir(".");
	struct dirent* entry;

//while loop is used to check every subdirectory and directory using dirent. 
	while ((entry = readdir(direct)) != NULL){
		if (strstr(entry->d_name, ".pm_tag")) {
		char* file1 = NULL;
//file1 is allocated memory for it to be able to store values. it will be used for finding the desired tag file.
		file1 = malloc(1000);
		strcpy(file1, entry->d_name);
// entry->d_name represents every file which ends with .pm_tag . every file that ends with .pm_tag is opened and read
		FILE* search_tag = fopen(entry->d_name, "r");
		char* file2 = NULL;
// size_t is an unsigned data type and is used for size of operations. in this circumstance it is used for the strlen. 
		size_t len = 0;
		ssize_t read;
		FILE* f = fopen(entry->d_name, "r");
//a while loop is made that opens every file which is found in the search tag function, and gets their lines. their lines are then checked by a scanf to see if any match the desrired tag.
		while ((read = getline(&file2, &len, f)) != -1){
		if(fscanf(f, "%s", tags));{
//file1 strlen is used to remove any file extensions on file1. file1 is the contatenated with a slash and then the name of file2 is then printed out. this shows the location of the file, with file1 acting as file location, and file2 acting as a tag. 
			file1[strlen(file1)-7]='\0';
			strcat(file1, "/");
			strcat(file1, file2);
			printf("%s\n", file1);
			fclose(f);
			}

closedir (direct);
}
}
}
}


