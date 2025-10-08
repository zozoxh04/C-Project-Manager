#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>

//calls the argument tag
int main(char arg, char *argv[1]){
	char *tag = argv[1];
	DIR* direct = opendir(".");
	struct dirent* entry;
//the whileloop looks through every directory and subdirectory with every file with the extention '.pm_tag'. it then opens these files and reads them. if these files contain the argument tag then the file is closed and then removed, the directories also close.
	while ((entry = readdir(direct)) != NULL){
		if(strstr(entry->d_name, ".pm_tag")){
	  		char* file1 = NULL;
			file1 = malloc(1000);
			strcpy(file1, entry->d_name);
			FILE* search_tag = fopen(entry->d_name, "r");
			char* file2 = NULL;
			size_t len = 0;
			ssize_t read;
			FILE* f = fopen(entry->d_name, "r");
				while ((read = getline(&file2, &len, f)) != -1){
					if(fscanf(f,"%s", tag));{
						fclose(f);
						remove(file1);
			}
			closedir (direct);
		}
}
}
}
