/*#include<stdio.h>
void swap(int *a,int *b){
  int t = *a;
   *a = *b;
   *b=t;
   printf("%d%d",*a,*b);
   
}
int main(){
  int a=5;
  int b=6;
  swap(&a,&b);
  printf("%d%d",a,b);
}
#include<stdio.h>
int s(int a,int b,int *sum,int *product,int *avg){
  *sum =a+b;
*product = a*b;
*avg = (a+b)/2;
}
int main(){
int sum,product,avg;
s(5,3,&sum,&avg,&product);
printf("%d%d%d",sum,avg,product);
return 0;
}*/
#include<stdio.h>
int main(){
  int marks[3];
  printf("enter phy marks");
  scanf("%d",&marks[0]);
  printf("enter chem marks");
  scanf("%d",&marks[1]);
  printf("enter bio marks");
  scanf("%d",&marks[2]);
  printf("marks are %d,%d,%d",marks[0],marks[1],marks[2]);
  

}