#include<stdio.h>

int main ()
{
    printf("hello");
    printf("hello\0");
    printf("hello\0\0");
    printf("\0hello");
    return 0;
}