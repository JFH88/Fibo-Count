#include <stdio.h>

int count;

int fibo(int n)
{
	int f;
	if(n==0) f=0;
		else if(n==1) f=1;
			else f+=fibo(n-1)+fibo(n-2);
	count++;
}

int main()
{
	int T,i;
	scanf("%d", &T);
	for(i=1;i<=T;i++)
	{
		int n;
		scanf("%d", &n);
		count = 0;
		fibo(n);
		printf("Case #%d: %d\n",i,count);
	}
	
	return 0;
}
