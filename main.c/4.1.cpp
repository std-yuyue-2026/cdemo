#include<stdio.h>
int n;
int arr[20];
void ch(int x,int y)
{
    if(x>n)
    {
        if(y==0)
        printf("0\n");
        else
        {
            for(int i=0;i<y;i++)
            printf("%d ",arr[i]);
            puts("");
        }
        return;
    }
    ch(x+1,y);
    arr[y]=x;
    ch(x+1,y+1);
}
int main()
{
    scanf("%d",&n);
    printf("%d\n",1<<n);
    ch(1,0);
    return 0;
}