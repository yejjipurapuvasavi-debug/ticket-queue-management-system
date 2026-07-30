#include <string.h>
#include <stdlib.h>
#include <stdio.h>
char** solution(const char* line,int* out_size){*out_size=1;char** result=(char**)malloc(sizeof(char*));result[0]=(char*)malloc(100);if(line==NULL||strlen(line)==0){strcpy(result[0],"Empty");return result;}char temp[200];strcpy(temp,line);char* first=strtok(temp,",");sprintf(result[0],"Next: %s",first);return result;}