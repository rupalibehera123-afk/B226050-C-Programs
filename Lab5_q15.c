#include<stdio.h>
#include<string.h>

int main()
{
    char *name[5]={
        "Rupali",
        "Tannu",
        "Sanjana",
        "Arvi",
        "Neha"
    };
    char *temp ;
    int i,j ;

    //Sorting names alphabetically
    for (i = 0;i<5;i++)
    {
        for (j = i+1;j<5;j++)
        {
            if(strcmp(name[i],name[j])>0)
           {
              temp = name[i];
              name[i]=name[j];
              name [j]=temp ;
           }
        }
    }
    printf("Names in aiphabetical order :\n");

    for(i=0;i<5;i++)
    {
        printf("%s\n",name[i]);
    }
    return 0;
}