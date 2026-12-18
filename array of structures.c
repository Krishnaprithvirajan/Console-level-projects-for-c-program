#include <stdio.h>
#include <string.h>
struct student{
    long int id;
    char name[20];
    float mark;
};
int main(){
    struct student students[3]={
        {101,"arun",85.5},
        {201,"siva",99.0},
        {301,"abhi",98.5}};
    for(int i=0;i<3;i++){
        printf("%ld %s %f\n",students[i].id,students[i].name,students[i].mark);
    }
    return 0;
}
