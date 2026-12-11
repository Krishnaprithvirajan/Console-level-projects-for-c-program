#include<stdio.h>
    void add(int a,int b);
    void sub(int a,int b);
    void mul(int a,int b);
    void divs(int a,int b);
void add(int a,int b){
    printf("%d\n",a+b);
    }
void sub(int a,int b){
    printf("%d\n",a-b);
    }
void mul(int a,int b){
    printf("%d\n",a*b);
    }
void divs(int a,int b){
    if (b==0){
        printf("cant divide by 0");
    }
    else{
    printf("%d\n",a/b);
    }
   }
int main(void){
    int x,y;
    char z;
    while(1){
    printf("enter \n a for addition \n s for subtraction \n m for multiplication \n d for division \n e for exit:");
    scanf(" %c",&z);
    if (z=='e'){
        break;}
    printf("enter two numbers:");
    scanf("%d %d",&x,&y);
    switch(z){
    case 'a':add(x,y);break;
    case 's':sub(x,y);break;
    case 'm':mul(x,y);break;
    case 'd':divs(x,y);break;
    default:printf("invalid /n");break;
    }
    }
return 0;
}