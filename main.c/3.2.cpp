#include<stdio.h>
int a[1005];
int main()
{
    int n,m,k;
    scanf("%d%d",&n,&m);
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(int i=0;i<m;i++)
    {
        scanf("%d",&k);
        int l=0,r=n-1;
        while(l<r)
        {
            int mid=(l+r)/2;
            if(a[mid]>=k) r=mid;
            else l=mid+1;
        }
        if(a[l]!=k)
        {
            printf("-1 -1");
            continue;
        }
        int first=l+1;
        l=0,r=n-1;
        while(l<r)
        {
            int mid=(l+r+1)/2;
            if(a[mid]<=k) l=mid;
            else r=mid-1;
        }
        int end=r+1;
        printf("%d %d",first,end);
    }
    return 0;

}