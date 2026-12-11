#include<stdio.h>
#include<ctype.h>
int main(int argc,char *argv[]){
if(argc!=3){
printf("please enter 2 element only\n");
return 1;
}
FILE *input=fopen(argv[1],"r");
if(input==NULL){
printf("cant open file\n");
return 1;
}
FILE *output=fopen(argv[2],"w");
if(output==NULL){
fclose(input);
return 1;
}
int ch;
while((ch=fgetc(input))!=EOF){
fputc(toupper(ch),output);
}
fclose(input);
fclose(output);
printf("saved converted text to %s\n",argv[2]);
return 0;
}
