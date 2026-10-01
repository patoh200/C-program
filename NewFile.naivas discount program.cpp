#include<stdio.h>
float calculateDiscount(float purchaseAmount);

int main(){
	float purchaseAmount,discountAmount,finalAmount;
	
	printf("Enter purchases amount :\t");
	scanf("%f",&purchaseAmount);
	
	discountAmount = calculateDiscount(purchaseAmount);
	finalAmount = purchaseAmount - discountAmount;
	printf("\nNAIVAS DISCOUNT PROGRAM\n");
	printf("============================\n");
	printf("The purchase amount is:%.2f\n",purchaseAmount);
	printf("Discount amount is:%.2f\n",discountAmount);
	printf("The final amount payable is:%.2f\n",finalAmount);
	printf("=====================================\n");
	
	return 0;
}
float calculateDiscount(float purchaseAmount){
  float Discount;
	if (purchaseAmount <5000){Discount = purchaseAmount*0.05;}
	 else if(purchaseAmount>=5000&& purchaseAmount<=9999){Discount = purchaseAmount*0.1;}
    else if(purchaseAmount>=10000){Discount=purchaseAmount*0.15 ;}

		return Discount;    
	
}