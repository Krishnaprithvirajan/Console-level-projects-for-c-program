#include<stdio.h>
int main(){
    int n,m,a;
    printf("enter no of row and coloums:");
    scanf("%d %d",&m,&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(i==j||j+i==6)
            {
                printf("# ");
            }
            else
            { 
                printf("* ");
                a--;
            }    
        }
    printf("\n");
    }
    return 0;
}