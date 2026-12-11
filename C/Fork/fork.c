#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
int main(){

//printf("Befor fork\n");
//fork();
//printf("After fork\n");

//pid_t result=fork();
//if(result ==0){
//printf("I am the child\n");
//}
//else if(result>1){
//printf("I am the parent\n");
//}
//else{
//printf("Fork failed\n");
//}
//printf("my pid= %d\n",getpid());
//printf("my parent pid= %d\n",getppid());
//wait(NULL);

printf("befor fork\n");
fork();
printf("after fork\n");
fork();
printf("after second fork\n");
return 0;
}
