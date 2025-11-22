#include<stdio.h>
int main()
{
	int a[12][12],i,m1,n1,trace=0;
	scanf("%d%d",&m1,&n1);
	if(m1==n1)
	{
	
		for(i=0;i<m1;i++)
		{
			for(j=0;j<n1;j++)
			scanf("%d",&a[i][i]);
		}
	for(i=0;i<m1;i++)
	{
	trace=trace + a[i][i];
	printf("%d",trace);
    }
}
return 0;

}
		

