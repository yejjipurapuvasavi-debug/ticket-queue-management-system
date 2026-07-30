#include <string.h>
#include <stdlib.h>
#include <stdio.h>
char** solution(const char* line,int* out_size){*out_size=2;char** result=(char**)malloc(2*sizeof(char*));result[0]=(char*)malloc(100);result[1]=(char*)malloc(100);char temp[200];strcpy(temp,line);char* first=strtok(temp,",");sprintf(result[0],"Served: %s",first);char* rest=strtok(NULL,"");if(rest==NULL)strcpy(result[1],"Remaining: Empty");else sprintf(result[1],"Remaining: %s",rest);return result;}