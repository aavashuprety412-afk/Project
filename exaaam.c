
#include <stdio.h>

int fact(int n)
{
    if(n==0 || n==1)
        return 1;
    else
        return fact(n-1)*n;

}
int main()
{
    int i,n;
    printf("enter tha value of n:");
    scanf("%d",&n);

        printf("the sum is %d\n",fact(n));
    return 0;
}
