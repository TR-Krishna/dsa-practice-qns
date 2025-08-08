#include <stdio.h>

int check(int n)
{
    int sum=0;
    while(n>0)
    {
        sum+=n%10;
        n/=10;
    }
    return sum;
}
void sum(int p, int x, int r)
{
    int max=-1;
    int min=9999;
    for(int i=p;i<=r;i++)
    {
        if(check(i)==x)
        {
            if(i>max)
                max=i;
            if(i<min)
                min=i;          
        }
    }
    printf("Max = %d\n", max);
    printf("Min = %d\n", min);
}
int main()
{
    int p,x,r;
    p=5;
    r=50;
    x=5;
    sum(p,x,r);
    return 0;
}