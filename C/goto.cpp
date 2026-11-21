#include<stdio.h>
main()
{
	int i=1;
	
	tops:
	printf("%d\n",i);
	i++;
	
	if(i<=10)
	{
		goto tops;
	}
}
