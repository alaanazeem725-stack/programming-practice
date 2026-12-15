#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/types.h>
int main(int argc,char *argv[]){
FILE *input=fopen(argv[1],"r");
if(input==NULL){
printf("the file is not good\n");
fclose(input);
return 1;
}
int count=0,inword=0,ch,space=0;
while((ch=fgetc(input))!=EOF){
if(isspace(ch)){
inword=0;
space++;
}
else if(!inword){
count++;
inword=1;
}
}
printf("the number of words: %d\n",count);
printf("the number of space: %d\n",space);
fclose(input);
return 0;
}
