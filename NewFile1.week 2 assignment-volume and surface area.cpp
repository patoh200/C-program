

#include <stdio.h>

#include<math.h>

#define PI 3.14159

int main(){
	float height,radius;
	float volume,surfaceArea;
	
	printf("Enter the radius of the cyrinder:\t");
	scanf("%f",&radius);
	
	printf("Enter the height of the cyrinder:\t");
	scanf("%f",&height);
	
	volume = PI*radius*radius*height;
	surfaceArea = (PI*2.0*radius*radius)+(2.0*PI*radius*height);
	
	printf("\nRESULTS\n");
	printf("....................");
	printf("\nvolume = %.2f\n",volume);
	printf("Surface Area = %.2f\n",surfaceArea);
	
	
	return 0;
}