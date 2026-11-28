#include<stdio.h>
long long diff[1005][1005];
int main()
{
    int m,n;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=m;i++)
    {
        int x1,y1,x2,y2,k;
        scanf("%d%d%d%d%d",&x1,&y1,&x2,&y2,&k);
        diff[x1][y1]+=k;
        diff[x1][y2+1]-=k;
        diff[x2+1][y1]-=k;
        diff[x2+1][y2+1]+=k;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            diff[i][j]+=diff[i-1][j]+diff[i][j-1]-diff[i-1][j-1];
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            printf("%lld ",diff[i][j]);
        }
        printf("\n");
    }
    return 0;
}