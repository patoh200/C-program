#include<stdio.h>

int main(){
	float attendance,averangeMarks;
	
	printf("Enter your Attedance in percentage:\t");
	scanf("%f",&attendance);
	
	printf("Enter your Avarenge Marks:\t");
	scanf("%f",&averangeMarks);
	
	if(attendance >= 75 && averangeMarks >= 40){
		printf("\nEligible\n");}
	else{
		printf("\nNot eligible\n");}
		
	return 0;		
}