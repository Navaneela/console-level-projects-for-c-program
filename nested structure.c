/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>
struct address
{
    int doorNo;
    char city[30];
    int pincode;
    
};
struct EMPLOYEE
{
    int id;
    char name[40];
    float salary;
    struct address Address;
};

int main()
{
    struct EMPLOYEE e1={
        101,
        "navaneela",
        50000,
        {25,"coimbatore",641001}
    }; 
   
    
    printf("EMPLOYEE DETAILS\n");
    printf("ID:%d\n",e1.id);
    printf("Name:%s\n",e1.name);
    printf("Salary:%2f\n",e1.salary);
    printf("\nADDRESS DETAILS\n");
    printf("Door Number:%d\n",e1.Address.doorNo);
    printf("City:%s\n",e1.Address.city);
    printf("Pincode:%d\n",e1.Address.pincode);
    
    return 0;
}
    
    
    
     
     
   
   
   
    
  

    