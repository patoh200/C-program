#include<stdio.h>

int main(){
	int choice;
	
	printf("\n1. 100MB @KES 50\n");
	printf("2. 500MB @KES 200\n");
	printf("3. 1GB @KES 350\n");
	printf("4. 2GB @KES 600\n");
	
	printf("\nEnter your choice (1-4):");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:
			printf("\nYou selected 100MB cost = 50 KES\n");
			break;
		case 2:
			printf("\nYou selected 500MB cost = 200 KES\n");
			break;
		case 3:
			printf("\nYou selected 1GB cost = 350 KES\n");
			break;
		case 4:
			printf("\nYou selected 2GB cost = 600 KES\n");
			break;
		default:
			printf("\nInvalid choice\n");				
	}
	
	
	return 0;
}