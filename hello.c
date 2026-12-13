/*#include<stdio.h>
int main(){
    FILE *fptr;
     fptr = fopen("t.txt","r");
    int n;
    fscanf(fptr,"%d",&n);
    printf("%d",n);
 
    fclose(fptr);
    return 0;
}
#include<stdio.h>
int main(){
    FILE *fptr;
     fptr = fopen("t.txt","w");
      char std[100];
      int age;
      float cgpa;
      printf("enter name ");
      scanf("%s",&std);
      fprintf(fptr,"%s",std);
    
 
    fclose(fptr);
    return 0;
}*/
#include<stdio.h>
#include<stdlib.h>
int main(){
    float *ptr;
    ptr = (float *)malloc(2*sizeof(float));
    ptr[0]=90;
    ptr[1]=23;
    printf("%f",ptr[0]);
    float *fptr;
    fptr = (float*)calloc(5,sizeof(float));
     ptr = realloc(ptr,8);
   return 0;
}
