/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>
struct student
{
    long int reg_no;
    char name[20];
    char DOB[10];
};

int main()
{
    struct student s1={ 710725105035,"navaneela","25/07/2007"};
    struct student s2;
    
     s2.reg_no = 71052107043;
    strcpy(s2.name,"vasanth");
    strcpy(s2.DOB,"10/11/2000");
    
    printf("%ld %s %s\n",s1.reg_no,s1.name,s1.DOB);
    printf("%ld %s %s\n",s2.reg_no,s2.name,s2.DOB);
    
    return 0;
}
    
    
    
     
     
   
   
   
    
  

    