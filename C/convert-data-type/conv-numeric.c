#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[]){
if(argc!=4){
printf("please enter 3 number");
return 1;
}
int a=atoi(argv[1]);
int b=atoi(argv[2]);
int c=atoi(argv[3]);
printf("the sum of 3 numbers is: %d",a+b+c);

return 0;
}
