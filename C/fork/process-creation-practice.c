#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
int main(){
pid_t result=fork();
if(result>0){
printf("parent process \n");
printf("pid for parent: %d\n",getpid());
printf("pid for child: %d\n",(int)result);
wait(NULL);
printf("Parent Finished\n");
}
else if(result==0){
printf("child process \n");
printf("pid for child: %d\n",getpid());
printf("pid for parent: %d\n",getppid());
printf("Child Finished\n");
}
else {
perror("fork is failed\n");
return 1;
}
fork();
printf("After Second Fork\n");
return 0;
}
