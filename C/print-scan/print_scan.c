#include<stdio.h>
int main(){
//printf("Name: Alaa\n");
//printf("Age: %d\n",20);
//printf("Average Grade is: %.1f",85.7);

//int age;
//printf("Enter your age: ");
//scanf("%d",&age);
//printf("Next year you will be: %d\n",age + 1);

char Name[4];
printf("Enter your Name: \n");
scanf("%4s",Name);
for (int i=0;i<4;i++){
printf("the caracter of word is: %c\n",Name[i]);
}
printf("Hello, %s\n",Name);
return 0;
}
