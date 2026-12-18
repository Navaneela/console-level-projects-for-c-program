/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int arr[]={4,3,7,8,2,1};
    for(int i=1;i<6;i++)
    {
        int key=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        
        arr[j+1]=key;
    }
    for(int i=0;i<6;i++)
    {
            printf("%d",arr[i]);
        }
    

    return 0;
}