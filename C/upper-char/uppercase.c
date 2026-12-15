#include<stdio.h>
#include<ctype.h>
int main(int argc,char *argv[]){
FILE *input=fopen(argv[1],"r");
if(input==NULL){
printf("error\n");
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
return 0;
}
