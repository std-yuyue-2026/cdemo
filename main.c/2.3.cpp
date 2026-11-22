#include<stdio.h>
int arr[1005][1005];
long long s[1005][1005];
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            scanf("%d",&arr[i][j]);
            s[i][j]=s[i-1][j]+s[i][j-1]-s[i-1][j-1]+arr[i][j];
        }
    }
    for(int i=1;i<=m;i++)
    {
        int x1,y1,x2,y2;
        scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
        long long sum=s[x2][y2]-s[x1-1][y2]-s[x2][y1-1]+s[x1-1][y1-1];
        printf("%lld\n",sum);
    }

    return 0;

}