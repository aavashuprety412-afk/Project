#include<stdio.h>
int main()
{

}
    int upperrange, lowerrange, p, q, sum=0,i;
    printf("enter the lowerrange of the operation");
    scanf("%d",&lowerrange);
    printf("enter the upperrange of the operation");
    scanf("%d",&upperrange);
    printf("enter the number p that must be divisible in the range");
    scanf("%d",&p);
    printf("enter the number q that must not be divisible in the range");
    scanf("%d",&q);
    for
        (i=lowerrange; i<=upperrange;i<=2)
    {
      if (i%p==0 && i%q!=0)
      {
          sum +=i;
    }

    printf("the sum of all odd numbers divisible by %d and non divisible by %d in the given range is: %d",p,q,sum);
  return 0;

