#include<stdio.h>
int main()
{
 int M,N,i,n;
 int *ptr;
 char marks[50];
 float avg;
 int sum=0;
 printf("enter the value of M and N:");
 scanf("%d %d",&M,&N);
 ptr=&sum;
 for(i=M;i<=N;i++)
 {

  *ptr=*ptr+i;

}
 avg = (float)(*ptr) / (N - M + 1);
printf("sum is %d\n",*ptr);
printf("average is %.2f\n",avg);
}
