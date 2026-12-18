/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>
struct student
{
    int reg_no;
    char name[30];
    char DOB[20];
    
};

int main()
{
    struct student s[3]={
        {101,"arun","10/11/2003"},
        {102,"nava","11/12/2004"},
        {103,"priya","12/01/2005"}

    }; 
   
    
    printf("%ld %s %s\n",s[0].reg_no,s[0].name,s[0].DOB);
    printf("%ld %s %s\n",s[1].reg_no,s[1].name,s[1].DOB);
    printf("%ld %s %s\n",s[2].reg_no,s[2].name,s[2].DOB);
    
    
    return 0;
}
    
    
    
     
     
   
   
   
    
  

    