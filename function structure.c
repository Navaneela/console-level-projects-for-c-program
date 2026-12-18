/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[30];
    float marks;
    
};
 void displaystudent(struct student s)
    { printf("STUDENT DETAILS\n");
    printf("ID:%d\n",s.id);
    printf("Name:%s\n",s.name);
    printf("Mark:%2f\n",s.marks);
        
    }

int main()
{
    struct student s1={
        101,"navaneela",85.5
    };
   displaystudent(s1);
   return 0;
}
    
    
    
     
     
   
   
   
    
  

    