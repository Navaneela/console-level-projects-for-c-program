#include <stdio.h>
struct student
{
    int id;

union 
{
    int marks; 
    char grade;
}result;
};

int main()
{
    struct student  s;
    s.id=101;
    s.result.marks=90;
    printf("ID:%d\n",s.id);
    printf("Marks:%d\n",s.result.marks);
   
   
    return 0;
}