#include<stdio.h>

float calculate_bill(float num_units);

int main(){
	float num_units,total_bill;
	
	printf("Enter number of units consumed :\t");
	scanf("%f",&num_units);
	
	total_bill = calculate_bill(num_units);
	
	printf("\nELECTRIC BILL PROGRAM\n");
	printf("=========================\n");
	printf("Number of units consumed :%.2f\n",num_units);
	printf("Total electric bill :%.2f\n",total_bill);
	
	return 0;
}
float calculate_bill(float num_units){
	float electricity_bill;
	if (num_units<=100){electricity_bill = num_units*10;}
   else if (num_units>100&&num_units<=200){electricity_bill = (100*10)+(num_units-100)*15;}
   	else if(num_units>200){electricity_bill =(100*10)+(100*15)+(num_units-200)*20;}
	
	return electricity_bill;
}