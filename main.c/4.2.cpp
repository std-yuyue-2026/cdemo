#include<stdio.h>
int n,qiu[20],ben[20];
void dfs(int x)
{
    if(x>n)
    {for(int i=1;i<=n;i++)
    {
        if(i>1) printf(" ");
        printf("%d",qiu[i]);
    }
    puts("");
    return;
    }
    for(int i=1;i<=n;i++)
    {
        if(ben[i]==0)
        {
        ben[i]=1;
        qiu[x]=i;
        dfs(x+1);
        ben[i]=0;
        }
    }
}
int main()
{
    scanf("%d",&n);
    int t=1;
    for(int i=1;i<=n;i++)
    t*=i;
    printf("%d\n",t);
    dfs(1);
    return 0;

}
