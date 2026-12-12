/*#include<stdio.h>
int main(void){
    char str[100];
    char ch;
    int i=0;
    while(ch!='\n'){
        
        scanf("%c",&ch);
        str[i]=ch;
        i++;
    }
    str[i]='\0';
   puts(str);
    return 0;
}
//salting

#include<stdio.h>
#include<string.h>
void salting(char pass[]){
    char salt []="123";
    char newpass[200];
    strcpy(newpass,pass);
    strcat(newpass,salt);
    puts(newpass);

}
int main(){
    char p1[100];
    printf("enter pass");
    scanf("%s",&p1);
    salting(p1);
    return 0;
}
#include<stdio.h>
int slice (char str[],int n,int m){
    char slicedarr[100];
    int j=0;
    for(int i=n-1;i<m-1,j<=m-n;i++,j++){
      slicedarr[j]=str[i];
    }
    slicedarr[j] ='\0'; 
    printf("%s",slicedarr);
    return 0;
}
int main(void){
    int k,m;
    char arr[100];
    printf("enter str and from where to where u want the slicing");
    scanf("%s%d%d",arr, &k, &m);
    slice(arr,k,m);
    return 0;
}*/
//occurance of vowel
#include<stdio.h>
void vowelcount(char str[],int n){
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(str[i] =='a'||str[i] =='e'||str[i] =='i'||str[i] =='o'||str[i] =='u'||str[i] =='A'||str[i] =='E'||str[i] =='I'||str[i] =='O'||str[i] =='U')
        count++;
    }
    printf("%d",count);
}
int main(){
    char str [10]="vowel";
    int k = 5;
    vowelcount(str,k);
    return 0;
}