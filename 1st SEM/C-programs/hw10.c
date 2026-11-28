#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number of your choice :");
    scanf("%d",&n);

    if(n % 2 == 0 && n % 3 == 0)
    {
        printf("DIVISIBLE BY BOTH");
    }
    else if (n % 2 == 0)
    {
        printf("DIVISIBLE BY ONLY 2");
        
    }
    else if (n % 3 == 0)
    {
        printf("DIVISIBLE BY ONLY 3");
    }
    else 
    {
        printf("NOT DIVISIBLE BY BOTH");
    }
        return 0;
        
}