#include<stdio.h>

int min(int a,int b){ return a<b?a:b; }

int main()
{
    int n,i,j,s,t;
    int cap[10][10],flow=0;

    scanf("%d",&n);

    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&cap[i][j]);

    scanf("%d %d",&s,&t);

    for(i=0;i<n;i++)
    {
        int f=min(cap[s][i],cap[i][t]);
        flow+=f;
    }

    printf("Max flow: %d",flow);
    return 0;
}
