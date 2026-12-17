#include <stdio.h>
int main(){
    int m,n;
    printf("enter the number of rows and coloums:");
    scanf("%d%d",&m,&n);
    int a[m][n];
    int b[m][n];
    printf("Matrix 1: \n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix 2: \n");
    for(int k=0;k<m;k++){
        for(int l=0;l<n;l++){
            scanf("%d",&b[k][l]);
        }
    }
    printf("Matrix 1: \n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){        
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("Matrix 2: \n");
    for(int k=0;k<m;k++){
        for(int l=0;l<n;l++){
            printf("%d ",b[k][l]);
        }
        printf("\n");
    }
    printf("Sum of matrix 1 and 2: \n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("%d ",a[i][j]+b[i][j]);
        }
        printf("\n");
    }
    return 0;
}