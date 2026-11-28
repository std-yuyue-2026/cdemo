#include<stdio.h>
int a[1005],tmp[1005];
void p(int a[],int l,int mid,int r)
{
    int i=l,j=mid+1,k=0;
    while(i<=mid&&j<=r)
    {
        if(a[i]<=a[j]) tmp[k++]=a[i++];
        else tmp[k++]=a[j++];
    }
    while(i<=mid) tmp[k++]=a[i++];
    while(j<=r) tmp[k++]=a[j++];
    for(i=l,k=0;i<=r;i++,k++)
    a[i]=tmp[k];
}
void z(int a[],int l,int r)
{
    if(l>=r) return;
    int mid=(l+r)/2;
    z(a,l,mid);
    z(a,mid+1,r);
    p(a,l,mid,r);
}
int main()
{
    int n=8;
    int b[8]={5,2,9,1,5,6,3,8};
    z(b,0,n-1);
    for(int i=0;i<n;i++)
    printf("%d ",b[i]);
    return 0;
}