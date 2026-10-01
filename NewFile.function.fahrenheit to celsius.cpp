#include<stdio.h>

float convert_cels(float temp_fah);

int main(){
	float final_temp,temp_fah;
	
	printf("Enter temparature in fahrenheit:\t");
	scanf("%f",&temp_fah);
	
	final_temp = convert_cels(temp_fah);
	
	printf("\nRESULTS\n");
	printf("Temparature in celsius is:%.2fC\n",final_temp);
	
	return 0;
}
float convert_cels(float temp_fah){
	float tem_cels;
	
	tem_cels = (temp_fah-32)*(5.0/9.0);
	
	return tem_cels; 
}