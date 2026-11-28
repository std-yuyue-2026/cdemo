#include<stdio.h>
int wei(int a[],int l,int r)
{
    int j=a[l];
    while(l<r)
    {
        while(l<r&&a[r]>=j) r--;
        a[l]=a[r];
        while(l<r&&a[l]<=j) l++;
        a[r]=a[l];
    }
    a[l]=j;
    return l;
}
void z(int a[],int l,int r)
{
    if(l>=r) return;
    int p=wei(a,l,r);
    z(a,l,p-1);
    z(a,p+1,r); 
}
int main()
{
    int b[]={1,2,8,4,7,6,3,4,9};
    int n=sizeof(b)/sizeof(int);
    z(b,0,n-1);
    for(int i=0;i<n;i++)
    printf("%d ",b[i]);
    return 0;
}