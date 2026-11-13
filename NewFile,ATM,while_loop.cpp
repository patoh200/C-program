#include<stdio.h>
int main(){
	float bank_bal,withdraw_amt;
	
	printf("enter ATM balance :Ksh");
	scanf("%f",&bank_bal);
		
	while(bank_bal>0){
		
    	printf("enter withdraw amount :Ksh");
    scanf("%f",&withdraw_amt);
    		
    bank_bal-=withdraw_amt;
    
    printf("balance is:%.2f\n",bank_bal);
			
	}
	return 0;
}