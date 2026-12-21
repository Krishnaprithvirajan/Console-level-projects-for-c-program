#include <stdio.h>
union student{
    int id;
    union{
        int marks;
        char grade;
    }
    result;
};
int main()
{
    union student s;
    s.id=101;
    s.result.marks=90;
    printf("id:%d\n",s.id);
    printf("marks:%d\n",s.result.marks);
    return 0;
}