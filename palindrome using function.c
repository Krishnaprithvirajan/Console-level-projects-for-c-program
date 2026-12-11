#include <stdio.h>
#include<stdbool.h>
bool pal(int num){
    int rem,rev=0;
    int og=num;
    if(num<0)
    return false;
    while(num>0){
        rem=num%10;
        rev=rev*10+rem;
        num=num/10;
    }
    return og==rev;
}
int main()
{
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    if(pal(n))
    printf("true");
    else
    printf("false");
    return 0;
}