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
    
    fp=fopen("data.txt","r");
    if(fp == NULL)
    {
        perror("Error");
        return 1;
    }
    while(fgets(line,sizeof line,fp)!=NULL)
     printf("%s",line);
    fclose(fp);
    return 0;
}