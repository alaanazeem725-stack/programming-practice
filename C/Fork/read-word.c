#include<stdio.h>
#include<ctype.h>
int main(int argc,char *argv[]){
if(argc!=2){
printf("enter 1 element only\n");
return 1;
}
FILE *file=fopen(argv[1],"r");
if(file==NULL){
printf("cant open file\n");
return 1;
}
int count=0,ch,inword=0;
while((ch=fgetc(file))!=EOF){
if(isspace(ch)){
inword=0;
}
else if(!inword){
count++;
inword=1;
}
}
fclose(file);
printf("Words: %d\n",count);
return 0;
} 
