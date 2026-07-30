#include <string.h>
#include <stdlib.h>
char** solution(const char* line,int* out_size){*out_size=1;char** result=(char**)malloc(sizeof(char*));result[0]=(char*)malloc(strlen("Enqueued: ")+strlen(line)+1);strcpy(result[0],"Enqueued: ");strcat(result[0],line);return result;}