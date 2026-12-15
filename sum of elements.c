/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int m,n;
    printf("enter the value of row and column:");
    scanf("%d %d",&m,&n);
    int a[m][n];
    int sum=0;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
     
    
     for(int i=0;i<m;i++)
     {
        for(int j=0;j<n;j++)
        {
     sum+=a[i][j];
        }
        printf("\n");
     }

     printf("%d",sum);
     return 0;
}