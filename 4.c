#include<stdio.h>
int main()
{
    int sum[7]={0};
    for(int i=0;i<7;i++)
    {
        int h,k;
        scanf("%d %d",&h,&k);
        sum[i]=h+k;
    }
    int max=sum[0];
    for(int i=1;i<7;i++)
    {
        if(max<sum[i])
        {
            max=sum[i];
        }
    }
    if(max>8)
	for(int i=0;i<7;i++)
	{
		if(max==sum[i])
		{
			printf("%d",i+1);
			break;
		}
	 }
	 else
	 {
	 	printf("0");
	  } 
    return 0;
}

