#include<stdio.h>
    void add();
    void sub();
    void mul();
    void divs();
void add(){
    int a,b;
    printf("enter two number:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a+b);}
void sub(){
    int a,b;
    printf("enter two number:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a-b);}
void mul(){
    int a,b;
    printf("enter two number:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a*b);}
void divs(){
    int a,b;
    printf("enter two number:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a/b);}
int main(){
    add();
    sub();
    mul();
    divs();
}