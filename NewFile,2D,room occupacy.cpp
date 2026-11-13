#include<stdio.h>

int main(){
	int j,i,occupied,vacant;
	int totaLOccupied = 0,totaLVacant =0;
	int occupancy[5][10]={{1,0,1,1,1,1,0,0,0,1},
						  {1,1,1,1,1,1,0,0,0,0},
						  {1,1,1,1,1,1,1,1,0,0},
						  {0,0,1,1,1,1,1,1,0,0},
						  {0,0,1,1,1,1,1,1,1,1}};
	for(i=0;i<5;i++){
		occupied=0;
		vacant=0;
	printf("----FLOOR %d---\n",i+1);	
		for(j=0;j<10;j++){
			
		if(occupancy[i][j]==1){
		printf("Room %d is occupied\n",j+1);
		occupied++;
		}
			  else {printf("Room %d is vacant\n",j+1);vacant++;}
	}
   printf("floor %d: occupied=%d vacant=%d\n\n",i+1,occupied,vacant);
     totaLOccupied += occupied;
     totaLVacant += vacant;
	}{printf("Total Occupied rooms :%d \n",totaLOccupied);
	printf("Total vacant rooms :%d\n",totaLVacant);}
   
	return 0;
}