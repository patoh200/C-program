#include<stdio.h>

int sum1(int a ,int b){
	
	return a + b;
}

int main(){
	int add,a,b;//%d
	
	printf("Enter two numbers:\t");
	scanf("%d%d",&a,&b);
	
	add = sum1(a,b);
	
	printf("\nTotal is:%d\n",add);
	
	return 0;
	
}