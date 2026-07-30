#include <string.h>
#include <stdlib.h>
char** solution(const char* line,int* out_size){*out_size=1;char** result=(char**)malloc(sizeof(char*));result[0]=(char*)malloc(30);int count=0;if(line&&strlen(line)){count=1;for(int i=0;line[i];i++)if(line[i]==',')count++;}if(count>=3)strcpy(result[0],"Status: Full");else strcpy(result[0],"Status: Available");return result;}