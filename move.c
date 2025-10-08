#include <stdio.h>
#include <string.h>
//main function used for two arguments, argument 1 is the file name, arg 2 is the destination directory
int main(char arg, char *argv[2]){
	char *file = argv[1];
	char *dir = argv[2];

	strcat(dir, "/");
	strcat(dir, file);
// the directory's name is concatenated first with a backslash then  the file name. so that when running the rename function will move the file to the destination directory 
	if (rename(file, dir) == 0){
	printf("Move successfully\n");}
	else{
	printf("Move fail\n");}
	return 0;
}
