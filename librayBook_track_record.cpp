#include<stdio.h>
#include<string.h>
int main(){
	FILE*fp;
    char title[100];
    printf("library program\n");
    printf("type DONE to stop\n");
    while (1){
        printf("Enter the title of the book:\n");
        if(fgets(title,sizeof(title),stdin)==NULL){
			break;
		}
		title[strcspn(title,"\n")]='\0';
       if(strcmp(title,"DONE")==0){
		   break;
	   } 
	    if (title[0] == '\0') {
            continue; // skip empty line
        }
	   if(title[0]=='\0'){
		   continue;
	   }
    fp=fopen("library_record.txt","a");
    if (fp == NULL) {
            printf("Error: could not open the.txt\n");
            return 1;
        }
    fprintf(fp,"%s\n",title);
      fclose(fp);  
    }
    


    return 0;
}