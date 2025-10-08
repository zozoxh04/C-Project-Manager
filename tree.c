#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <string.h>
//generates a tree command
int main(char* tree){
//char generate is used to ensure that the user has tree installed. it stores the statement sude apt install tree  which is then able to be ran in system. 
char generate[255] = "sudo apt install tree";
//diagram stores the phrase tree to then be used as a command in system to generate the diagram.
char diagram[255] = "tree";
//both these systems run the two prior statements to intsall tree and to run it
system (generate);
system (diagram);
}
