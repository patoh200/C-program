#include<stdio.h>
int main(){
	int r=13,num;
while(num!=r){	
	printf("\nGuess a number (0-20):");
scanf("%d",&num);
   
  if(num<0||num>20){printf("Out of bound\n");}  
 
		else if(num<r){
			printf("Too low\n");}
    else if(r<num){
		printf("Too high \n");}
}
printf("COngratulations\n");	
return 0;
}