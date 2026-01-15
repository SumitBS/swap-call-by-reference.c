#include<stdio.h>
void swap(int *a, int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int a,b;
    printf("enter your first number : ");
    sacnf("%d",&a);
    printf("enter your second number : ");
    sacnf("%d",&b);

    swap(&a,&b);
    printf("after swap \na : %d\nb : %d",a,b);
    return 0;
}