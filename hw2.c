#include<stdio.h>
int main()
{
    float marks;
    printf("Enter the marks:  ");
    scanf("%f",&marks);

    if(marks >= 80)
    {
        printf("YOU GOT DISTINCTION");
    }
    else if (marks >= 60)
    {
        printf("YOU GOT FIRST DIVISION");
    }
    else if (marks >= 40)
    {
        printf("YOU ARE PASS");
    }
    else {
        printf("YOU ARE FAIL");
    }


return 0;
}