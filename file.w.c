#include <stdio.h>
int main()
{
    char line[100];
    FILE*fp=fopen("data.txt","w");
    if(fp==NULL)
    {
        perror("error");
        return 1;
    }
    fprintf(fp,"Nava\n");
    fclose(fp);
    return 0;
}