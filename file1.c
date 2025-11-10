#include<stdio.h>
int main(){
     FILE *f;
     char text[100];
     f=fopen("file.txt","w");
     if(f==NULL){
            printf("Error opening file\n");
            return 1;}
     printf("enter text");
     fgets(text,sizeof(text),stdin);
     fputs(text,f);
     fclose(f);
      printf("Data written");}
