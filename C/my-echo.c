#include<stdio.h>
int main(int argc,char *argv[]){
if(argv[1][0]=='-'){
	if(argv[1][1]=='h'){
        	printf("An ls command with a lot of pretty colors and some other stuff.\n\n");
		printf("Usage: my-echo [OPTIONS] [Arguments]...\n\n");
		printf("OPTIONS: '-r ,-h'\n\n");
 		printf("[FILE]...  [default: .]\n\n");
		printf("Arguments: For Example (Alaa)\n");
		printf("echo Alaa  ->  print: Alaa\n\n");
		printf("-r                     Reverse the order of the sort\n");
		printf("-h                     Print help information\n");
		return 0;
	}

	else if(argv[1][1]=='r'){
		for(int i=argc-1;i>1;i--){
			printf("%s",argv[i]);
			if(i>2){
				printf(" ");
			}
		}
		return 0;
	}
	
	else if(argv[1][1]=='c'){
		for (int i=2;i<argc;i++){
        		if(i>2){ 
        	        	printf(" ");}
       		 	printf("%s",argv[i]);
		}
		printf("\n");
		printf("Number of Arguments is: %d",argc-1);
		return 0;
	}
}
else {
	for (int i=1;i<argc;i++){
		if(i>1){
			printf(" ");}
		printf("%s",argv[i]);
	}
}

return 0;
}
