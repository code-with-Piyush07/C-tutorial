/*#include<stdio.h>
int main(){
  int age = 20;
  int _age =22;
  int *ptr = &age;
  int *_ptr = &_age;
  printf("%u\n",ptr==_ptr);
  
  printf("%u\n",ptr-_ptr);
  return 0;
}
#include<stdio.h>
int main(){
  int aadhar[5];
  int *ptr = &aadhar[0];
  for(int i = 0;i<5;i++){
    printf("enter the number in %d",i);
    scanf("%d",&*(ptr+i));
  }
  for(int i = 0;i<5;i++){
    printf("the values are %d",*(ptr+i));
   
  }
  return 0;
}
#include<stdio.h>
void printarr(int *arr,int n){
  for(int i =0;i<n;i++){
    printf(" %d ", arr[i]);
  }
}
int main(){
  int array[] = {1,5,3,4};
  printarr(array,4);
  return 0;
}*/
#include<stdio.h>
int main(){
  int arr[2][2];
  arr[0][0]=2;
  arr[0][1]=3;
  
  arr[1][0]=5;
  arr[1][1]=9;
  printf("%d",arr[1][1]);
  return 0;
}