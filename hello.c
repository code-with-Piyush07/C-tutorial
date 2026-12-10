/*#include<stdio.h>
#include<string.h>
int main(){
    char firstname[] = "piyush";
    
    char lastname[] = "kumar";
    int i=0;
    while(firstname[i]!='\0'){
        printf(" %c ",firstname[i]);
        i++;
    }
    printf("\n");
    int j=0;
    while(lastname[j]!='\0'){
        printf(" %c ",lastname[j]);
        j++; 
    }
    return 0;
}*/
#include<stdio.h>
int main(){
    char str[50];
    fgets(str,50,stdin);
    int count =0;
    for(int i=0;str[i]!='\n';i++)
       count++;
    
       printf("the str length is %d",count);

    return 0;
}