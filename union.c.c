#include <stdio.h>

union student
{
    int rollno;
    float marks;
    char grade;
};
int main(){
    union student s;
    s.rollno = 101;
    printf("Roll No:%d\n",s.rollno);
    s.marks = 85.5;
    printf("Marks:%.2f\n",s.marks);
    s.grade = 'A';
    printf("grade:%c\n",s.grade);
    return 0;
    
}