#include <stdio.h>
struct student{
    int id;
    char name[20];
    float marks;
};
int main (){
    struct student s1={101,"abhi",95.77};
    struct student*ptr;
    ptr=&s1;
printf("student details\n");
printf("id:%d\n",ptr->id);
printf("name:%s\n",ptr->name);
printf("mark:%2f\n",ptr->marks);
ptr->marks=85.0;
printf("\n update mark:%2f\n",s1.marks);
return 0;
}