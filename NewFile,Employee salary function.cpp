#include<stdio.h>

float calculate_tax(float gross_salary);
int main(){
	float gross_salary,net_salary,tax_ammount;
	
	printf("Enter your gross salary in Ksh:\t");
	scanf("%f",&gross_salary);
	
	tax_ammount=calculate_tax(gross_salary);
	net_salary =gross_salary-tax_ammount;

	printf("\nEMPLOYEE TAXATION");
	printf("\n=================\n");
	printf("Gross tax is:Ksh %.2f\n",gross_salary);
	printf("Tax ammount is:Ksh %.2f\n",tax_ammount);
	printf("Net salary is:Ksh %.2f\n",net_salary);
	
	return 0;
}
float calculate_tax(float gross_salary){
	float tax;
	if(gross_salary<30000){tax=gross_salary*0.05;}
		else if(gross_salary>=30000&&gross_salary<60000){tax=gross_salary*0.1;}
	else (gross_salary>=60000){tax=gross_salary*0.15;}
	
	return tax;
}