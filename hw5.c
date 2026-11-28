#include<stdio.h>
int main()
{
    int x;
    printf("Enter the number: ");
    scanf("%d",&x);

    if(x % 5 == 0 && x % 11 == 0)
    {
        printf("IT IS DIVISIBLE BY 5 AND 11");

    }
    else
    {
        printf("IT IS NOT DIVISIBLE BY 5 AND 11");
    }

    return 0;
}