#include<stdio.h>

int main()
{
   int arr[9]={1,2,3,4,5,6,7,8,9};
   int target=4;
   for(int i=0;i<8;i++)
   {
       if(target==arr[i])
       {
           printf("found");
           return 0;
       }
   }
   return 0;
}