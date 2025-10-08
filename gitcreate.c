#include <stdio.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
//creates the main function with one argument, name for the new git repo
int main (char arg, char *argv[1]){
//the argument is concatenated with char git, which forms the sentence 'git init' [gname] which is then put into the system. due to system acting like terminal when the phrase is printed it acts like a bash command and runs git init [gname] and creates a new repository.
        char *gname = argv[1];
        char git[255] = "git init ";
        strcat(git, gname);
	system(git);
	printf("New git repository created\n");
        return 0;
}

