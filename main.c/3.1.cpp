#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(int i=0;i<m;i++)
    {
        int k,left=0,right=n-1,ans=-1;
        scanf("%d",&k);
        while(left<=right)
        {
            int mid=(left+right)/2;
            if(a[mid]==k)
            {
                ans=mid+1;
                break;
            }
            else if(a[mid]<k)
            {
                left=mid+1;
            }
            else right=mid-1;
        }
        printf("%d\n",ans);
    }
    return 0;
}