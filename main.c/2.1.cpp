#include <stdio.h>
int main()
{   
    int n,m,l,r;
   int arr[100000],s[100000];
    scanf("%d%d",&n,&m);
   
    for(int i=1;i<=n;i++)
    {  scanf("%d",&arr[i]);
    s[i]=s[i-1]+arr[i];
    }
    int sum=0;
    for(int i=0;i<m;i++)
    {
        scanf("%d%d",&l,&r);
        sum=s[r]-s[l-1];
        printf("%d\n",sum);
    }
    return 0;
}