#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[]){
if(argc!=4){
printf("please enter 3 element only\n");
return 1;
}
int a=atoi(argv[1]);
int b=atoi(argv[3]);
char o=argv[2][0];
switch (o){
case '+':
printf("the sum of numbers is: %d",a+b);
break ;
case '-':
printf("the sub of numbers is: %d",a-b);
break;
case '*':
printf("the multi of numbers is: %d",a*b);
break;
case '/':
if(b==0){
printf("the value of %d isn't divid on %d",b, a);
return 1;
}
printf("the divid of numbers is: %.2f",(float) a/b);
break;
default:
printf("Unkown operator\n");
return 1;
}
return 0;
}
