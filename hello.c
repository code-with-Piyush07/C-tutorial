#include<stdio.h>
#include<string.h>
void reverse(char s[]) {
 int i = 0, j = 0;
 char temp;
 while (s[j] != '\0') j++;
 j--;
 while (i < j) {
 temp = s[i]; s[i] = s[j]; s[j] = temp;
 i++; j--;
 
 }
}
int main(){
char s[]="hi";
reverse(s);
  printf("%s",s);
  return 0;
}