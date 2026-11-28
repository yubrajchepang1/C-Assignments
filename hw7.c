#include<stdio.h>
int main()
{
    int a,b,c,temp;
    printf("Enter the numbers of your choice : ");
    scanf("%d%d%d",&a,&b,&c);

    temp = a;
    a =b;
    b =c;
    c = temp;

    printf("ATER SWAPPING :\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
    printf("c = %d\n",c);

    return 0;


}