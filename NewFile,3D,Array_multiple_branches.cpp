#include<stdio.h>

int main(){
	int i,j,k;
	int occupied,vacant,totalOccupied=0,totalVacant=0;
	int chain[3][5][10]={{{1,1,1,0,0,0,0,1,1,1},
						 {1,1,1,0,0,1,0,1,0,1},
						 {1,0,1,0,1,0,0,0,1,1},
						 {0,0,0,0,0,1,1,1,0,1},
						 {1,1,1,1,0,0,0,0,0,1}},
                        {{1,1,1,1,0,0,1,0,1,0},
						 {1,0,1,0,0,1,0,1,0,0},
						 {1,1,1,1,0,0,0,1,1,0},
						 {0,0,1,1,1,0,1,0,1,0},
						 {1,1,1,0,0,1,1,0,0,1}},
                        {{1,1,1,0,0,1,0,1,0,1},
						 {1,0,0,1,0,1,0,1,0,0},
						 {1,0,0,1,1,0,0,0,0,1},
						 {0,0,0,0,1,0,0,1,1,1},
						 {1,1,1,0,0,1,0,1,0,1}}};
	
		for(i=0;i<3;i++){
			occupied=0;
			vacant=0;
			printf("\n-----BRANCH %d----\n",i+1);
			for(j=0;j<5;j++){
				for(k=0;k<10;k++){
					if(chain[i][j][k]==1)occupied++;
					else vacant++;
				
				}
			 
			}

    {
				printf("Total occupied is %d and Total vacant is %d\n",occupied,vacant);
			}
          totalVacant+=vacant;
          totalOccupied+=occupied;
	
		}				       	              	
	 printf("\nTotal vacant :%d\n",totalVacant);
	 printf("Total occupied :%d\n",totalOccupied);
	
	return 0;
}