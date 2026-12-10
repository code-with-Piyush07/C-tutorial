/*#include <stdio.h>
int arr(int arr[],int n){
    int count=0;
    for(int i = 0;i<n;i++){
        if(arr[i]%2!=0)
        count++;
        
    }
    return count;
}
int main(){
    int array[4] = {5,4,3,1};
    

    printf("%d",arr(array,4));
    return 0;

}
#include<stdio.h>
int rev(int arr[],int n){
    int arev[n];
    for(int i=0;i<n;i++){
        arev[n-1-i]=arr[i];
       
    }
    for (int i=0;i<n;i++)
     printf("%d",arev[i]);

    return 0;
}
int main(){
  int  a1[3]= {1,2,3};
  printf("%d",rev(a1,3));
  return 0;
}
#include <stdio.h>

void rev(int arr[], int n) {
    int start = 0;
    int end = n - 1;
    
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        
        start++;
        end--;
    }
}

int main() {
    int a1[3] = {1, 2, 3};
    int n = 3;
    
    rev(a1, n);
    
    // Print the reversed array
    for (int i = 0; i < n; i++) {
        printf("%d ", a1[i]);
    }
    return 0;
}*/
#include<stdio.h>
void table(int n,int m,int number,int array[n][m]){
    for(int k=0;k<n;k++){
        for(int s =0;s<m;s++){
           array[k][s]=number*(s+1);
        }
    }
     for(int k=0;k<n;k++){
        for(int s =0;s<m;s++){
           printf(" %d ",array[k][s]);
        }
        printf("\n");
    }

}
int main() {
    int arrr[1][10];
    table(1, 10, 3, arrr);
    
    int aar[1][10];
    table(1, 10, 2, aar);
    
    return 0;
}