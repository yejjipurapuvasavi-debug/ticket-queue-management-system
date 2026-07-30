#include <string.h>
#include <stdlib.h>
#include <stdio.h>
char** solution(const char* line,int* out_size){*out_size=1;char** result=(char**)malloc(sizeof(char*));result[0]=(char*)malloc(20);int count=0;if(line&&strlen(line)){count=1;for(int i=0;line[i];i++)if(line[i]==',')count++;}sprintf(result[0],"Total: %d",count);return result;}