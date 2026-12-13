//Full Name: Alaa Nazeem
//Model Color: Blue

#include<stdio.h>
#include<ctype.h>
int main(int argc,char *argv[]){
if(argc!=2){
printf("Usage: %s <filename>\n", argv[0]);
return 1;
}
FILE *file=fopen(argv[1],"r");
if(file==NULL){
printf("cant open the file\n");
return 1;
}
int count=0,ch;
while((ch=fgetc(file))!=EOF){
if(ch=='\n'){
count++;
}
}
fclose(file);
printf("Lines: %d",count);
return 0;
}
