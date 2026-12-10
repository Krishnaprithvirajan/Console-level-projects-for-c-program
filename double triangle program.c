#include<stdio.h>
int main(){
    int n,m;
    printf("enter no of row and coloums:");
    scanf("%d %d",&m,&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m-i;j++)
        {
            printf("0 ");        
        }
        for(int k=1;k<=i;k++)
        {
            printf("* ");
        }
    printf("\n");
    }
    return 0;
}