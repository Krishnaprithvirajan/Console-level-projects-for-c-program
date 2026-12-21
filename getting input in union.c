#include <stdio.h>
union employee{
    int id;
    float salary;
};
int main()
{
    union employee e[3];
    for(int i=0;i<3;i++){
        printf("enter employee id:");
        scanf("%d",&e[i].id);
    }
    printf("employee id:\n");
    for(int i=0;i<3;i++){
        printf("%d\n",e[i].id);
    }
    return 0;
}