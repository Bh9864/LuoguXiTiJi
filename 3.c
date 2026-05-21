#include<stdio.h>
int main()
{
    int l,m;
    scanf("%d %d",&l,&m);
    int trees[10005];
    for(int i=0;i<=l;i++)
    {
        trees[i]=1;
    }
    for(int i=0;i<m;i++)
    {
        int h,k;
        scanf("%d %d",&h,&k);    
        for(int j=h;j<=k;j++)
        {
            trees[j]=0;
        }
    }
    int count =0;
    for(int i=0;i<=l;i++)
    {
        if(trees[i]==1)
        {
            count++;
        }
    }
    printf("%d",count);
    return 0;
}
