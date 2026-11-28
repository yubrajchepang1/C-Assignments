#include<stdio.h>
int main()
{
    int year,last;
    printf("Enter a 4 digityear :");
    scanf("%d",&year);

    last =(int)year % 100;

    printf("Last two digits of the year : %02d",last);

    return 0;
}