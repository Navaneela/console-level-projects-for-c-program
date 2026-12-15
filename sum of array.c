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
    int b[m][n];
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
            scanf("%d",&b[i][j]);
        }
    }
     for(int i=0;i<m;i++)
     {
        for(int j=0;j<n;j++)
        {
     printf("%d ",a[i][j]+b[i][j]);
        }
        printf("\n");
     }


     return 0;
}