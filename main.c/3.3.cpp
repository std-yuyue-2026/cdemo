#include<stdio.h>
int main()
{
    double x;
    scanf("%lf",&x);
    double l=0,r=x;
    while(r-l>1e-6)
    {
        double mid=(l+r)/2;
        if(mid*mid*mid>x)
        r=mid;
        else l=mid;
    }
    printf("%.4f",l);
    return 0;
}