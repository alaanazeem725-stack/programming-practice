#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<stdlib.h>
#include<sys/wait.h>
int main(){
pid_t result=fork();
if(result>0){
printf("parent process\n");
printf("pid for parent: %d\n",getpid());
printf("pid for child: %d\n",(int)result);
wait(NULL);
printf("parent finished\n");
return 0;
}
else if(result==0){
printf("child process\n");
printf("pid for parent: %d\n",getppid());
printf("pid for child: %d\n",getpid());
sleep(3);
printf("child finished\n");
return 0;
}
else{
perror("fork failed");
return 1;

}

return 0;
}
