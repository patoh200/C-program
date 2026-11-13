#include<stdio.h>

int main(){
	int age ;
	float annualIncome;
	
	printf("Enter your age:\t");
	scanf("%d",&age);
	
	printf("Enter your Annual Income:$\t");
	scanf("%f",&annualIncome);
	
	if(age >=21 && annualIncome >= 21000){
		printf("\nCongratulations you qualify for aloan\n");}	
	else if(age = 12 && annualIncome >=21000 ){
		printf(" \n=====================\n");
		printf("\nI d'ont know What you want,\n ");
		printf("\nD'ont Know what you are rooking for,\n");
		printf("\nBut i will find you,\n");
		printf("\nAnd am gonna..\n");
		printf("\n,,,,,,KILL YOU,,,,,,\n");}	
	else{
	printf("\nUnfortunitely,we are unable to offer you loan at this time\n");}
	
	return 0;
}