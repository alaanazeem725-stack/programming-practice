// Full Name: Alaa Nazeem
// Model Color : Red
#include<stdio.h>
#include<sys/wait.h>
#include<unistd.h>
#include<sys/types.h>
#include<stdlib.h>
int main(int argc,char *argv[]){
if(argc!=4){
printf("please enter 3 elements only\n");
return 1;
}
int a=atoi(argv[1]);
int b=atoi(argv[2]);
int c=atoi(argv[3]);
pid_t result= fork();
int sum=a+b+c;
if(result==0){
printf("child: sum = %d\n",sum);
}
else if(result>0){
wait(NULL);
double average=(float)sum/3;
printf("parent: avg= %.1f\n",average);
}
else if(result<0){
printf("fork faild\n");
}
return 0;
}
