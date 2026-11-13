#include<stdio.h>

int main(){
	int i,sum=0;
	int marks[8]={11,21,12,31,13,14,41,50};
		for(i=0;i<8;i++){
			printf("Student mark is :%d\n",marks[i]);
			sum=sum+marks[i];}
			
			printf("\nsum is %d\n",sum);
	return 0;
}