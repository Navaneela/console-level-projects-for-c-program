/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[5]={2,5,8,12,15};
    int sum=0;
    int i=0;
    while(i<5){
        sum=sum+a[i];
        i++;
    }
    printf(" sum:%d",sum);

    return 0;
}