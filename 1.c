#include<stdio.h>
int main()
{
    int i,n;
    printf("enter the number values to print: ");
    scanf("%d",&n);
    i=1;
    while(i<n)
    {
        printf("%d",i);
        i++;
    }
    return 0;

}