#include<stdio.h>
#include<string.h>
typedef struct student{
    int marks;
    char c[100];
    float avg;
}stu;
void printinfo(struct student S1){
    printf("%s" ,S1.c);
}
struct vector{
    int x;
    int y;
};
void sum(struct vector v1,struct vector v2,struct vector result){
    result.x=v1.x+v2.y;
    result.y=v1.y+v1.y;
    printf("%d%d",result.x,result.y);

}

int main (){
    stu ece[100];
    ece[0].marks =90;
    ece[0].avg = 9.9;
    strcpy(ece[0].c,"piyush");
    stu S1 = {99,"piyush",9.9};
    stu *ptr=&S1;
    printinfo( S1);
    printf("%d",ptr->marks);
    struct vector v2;
    v2.x=2;
    v2.y =3;
    struct vector v1;
    v1.x=3;
    v1.y=5;
    struct vector result;
    sum(v1,v2,result);
    return 0;
}
