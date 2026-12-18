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
    float mark;
    
};

int main()
{
    struct student s[3]={
        {101,"arun",86.6},
        {102,"nava",90.3},
        {103,"priya",72.5}

    };
   
    
    printf("%ld %s %f\n",s[0].id,s[0].name,s[0].mark);
    printf("%ld %s %f\n",s[1].id,s[1].name,s[1].mark);
    printf("%ld %s %f\n",s[2].id,s[2].name,s[2].mark);
    
    
    return 0;
}
    
    
    
     
     
   
   
   
    
  

    