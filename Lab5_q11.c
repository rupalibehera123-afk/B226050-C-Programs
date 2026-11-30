#include<stdio.h>
#include<string.h>

int main()
{
    char str[200];
    char *p,*end ,*start ;

    printf("Enter a sentence : ");
    fgets(str,sizeof(str),stdin);

    //Remove newline
    str[strcspn(str,"\n")] = '\0';

    end = str +strlen(str) ;

    printf("Revesed words :");

    while (end>str)
    {
        //Skip space from the end
        while (end > str && *(end - 1) == ' ')
        end --;

        if (end == str)
        break;


        //find the beginning of the word
        p = end ;

        while(p>str && *(p-1)!=' ')
        p-- ;

        start = p ;

        //print the word
        while(start<end)
        {
            putchar(*start);
            start ++;
        }
        printf(" ");

        end = p;
    }
    return 0 ;
    
}