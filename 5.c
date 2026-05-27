#include<stdio.h>
int main()
{
    int m= 1;
    int a[12];
    int result =0;
    int sum1 =0;
    double sum = 0 ;
    int i; 
    for(i=0;i<12;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<12;i++)
    {
        result = result + 300-a[i];
        if(result<0)
        {
            m=0;
            printf("-%d",i+1);
            break;
        }
        while(result>=100)
        {
            result-=100;
            sum1+=100;
        }
    }
    if (m==1)
    {
        sum = sum1*1.2+result;
        int SUM = (int)sum;
        printf("%d\n",SUM);
    }
    return 0;
}
