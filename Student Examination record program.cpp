#include<stdio.h>
#include<stdlib.h>
struct student{
	char name[20];
	char regNum[20];
	int marks;
};
int main(){
	int x;
while(1){
	printf("enter the number of students :");
	scanf("%d",&x);
	if(x<1){
		printf("Number of student must be greater than 0");
		continue;
	}
	else{
		break;
	}
}
	int i,n;
	FILE*fp;
		struct student*s=malloc(x*sizeof(struct student));
		if(s==NULL){
			printf("no memory");
			return 1;
		}
	fp=fopen("results.dat","wb");
	if(fp==NULL){
		printf("Error opening the file\n");
		free(s);
		 return 1;
	}
	for(i=0;i<x;i++){
		printf(" STUNDENT %d\n",i+1);
		printf("Name :");
		scanf(" %[^\n]",s[i].name);
		printf("RegNum :");
		scanf("%19s",s[i].regNum);
		printf("Marks :");
		scanf("%d",&s[i].marks);
	}
	fwrite(s,sizeof(s[0]),x,fp);
	printf("\nsuccessfully stored to file\n\n");
	fclose(fp);
	fp=fopen("results.dat","rb");
	if(fp==NULL){
		printf("Error reading the file\n");
		 return 1;
	}
	struct student *out=malloc(x*sizeof(struct student));
	if(out==NULL){
			printf("no memory");
			free(s);
			return 1;
		}
	n=fread(out,sizeof(out[0]),x,fp);
	printf("successfull");
	fclose(fp);
	for(i=0;i<n;i++){
			printf("\n student %d\n",i+1);
		printf("name:\t%s\nregnum:\t%s\nmarks:\t%d\n",out[i].name,out[i].regNum,out[i].marks);
	}
	free(s);
	s=NULL;
	free(out);
	out=NULL;
	return 0;	
}
	
	
	
	
	
