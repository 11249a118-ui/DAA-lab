#include<stdio.h>

int fib_rec(int n)
{
    if(n<=1) return n;
    return fib_rec(n-1)+fib_rec(n-2);
}

int fib_iter(int n)
{
    int a=0,b=1,c,i;
    if(n==0) return 0;
    for(i=2;i<=n;i++)
    {
        c=a+b;
        a=b;
        b=c;
    }
    return b;
}

int main()
{
    int n;
    scanf("%d",&n);

    printf("Recursive: %d\n",fib_rec(n));
    printf("Iterative: %d\n",fib_iter(n));

    return 0;
}
