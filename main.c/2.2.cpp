#include<stdio.h>
int main()
{
    int s[10000]={0},m,n;
    scanf("%d%d",&n,&m);
    int l,r;
    for(int i=0;i<m;i++)
    {
        scanf("%d%d",&l,&r);
        s[l]++;
        s[r+1]--;
    }
    for(int i=1;i<=n;i++)
    s[i]=s[i-1]+s[i];
    for(int i=1;i<=n;i++)
    printf("%d ",s[i]);
    return 0;    

}