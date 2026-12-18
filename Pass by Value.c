#include <stdio.h>
struct student{
    int id;
    char name[20];
    float marks;
};
void displaystudent(struct student s){
printf("student details\n");
printf("id:%d\n",s.id);
printf("name:%s\n",s.name);
printf("mark:%2f\n",s.marks);}
int main(){
     struct student s1={101,"abhi",95.77};
     displaystudent(s1);
     return 0;
}