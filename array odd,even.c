/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[5]={2,5,8,12,15};
    int count=0;
    int count1=0;
    int i=0;
    while(i<5){
        if(a[i]%2==0){
            count++;
        }
        else{
            count1++;
        }
        i++;
    }
    printf("count of even:%d",count);
    printf("count of odd:%d",count1);

    return 0;
}