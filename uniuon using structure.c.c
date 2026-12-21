#include <stdio.h>

union student
{
    int rollno;
    float marks;
    char grade;
    char initial;
    int id;
};
int main(){
    union student s;
    s.rollno = 105;
    s.marks = 65;
    s.grade = 'A';
    s.initial = 'H';
    s.id = 101;
    printf("Roll No:%d\n",s.rollno);
    printf("Marks:%.2f\n",s.marks);
    printf("grade:%c\n",s.grade);
    printf("Name = %c\n",s.initial);
    printf("ID = %d\n",s.id);
    return 0;
    
}