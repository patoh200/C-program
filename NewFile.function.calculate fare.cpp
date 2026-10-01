#include<stdio.h>

float calculate_fare(float distance_covered);

int main(){
	float distance,fare;
	
	printf("Enter distance covered in kilometers:\t");
	scanf("%f",&distance);
	
	fare = calculate_fare(distance);
	
	printf("\nRESUITS");
	printf("\nFare used:%.2f Ksh\n",fare);
	
	return 0;
}
float calculate_fare(float distance_covered){
	float total_fare;
	
	total_fare=distance_covered*50;
	
	return total_fare;
}