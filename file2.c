#include<stdio.h>
int main(){
    FILE *fp;
    char text[100];
    fp=fopen("file.txt","r");
     if(fp==NULL){
             printf("File not found\n");
            }
     printf("file contents:");
     while(fgets(text,sizeof(text),fp)){
                 printf("%s",text);}
   fclose(fp);}
