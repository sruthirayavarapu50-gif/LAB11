#include<stdio.h>
int main(){
    FILE *fp;
   char text[100];
    fp=fopen("file.txt","a");
    if(fp==NULL){
         printf("error opening file\n");
       }
 printf("enter text to append");
  fgets(text,sizeof(text),stdin);
   fputs(text,fp);
    fclose(fp);
     printf("Date appened");}
