#include<stdio.h>
main()
{
	int sub[10], total=0, i, n;
	float pr;
	
	printf("Enter number of subject for marksheet:");
	scanf("%d",&n); //4
	
	for(i=0;i<n;i++)
	{
		printf("Enter your subject's mark:");
		scanf("%d",&sub[i]);
	}
	for(i=0;i<n;i++)
	{
		//total+=sub[i];
		total=total+sub[i];
	}
	printf("\nTotal:%d",total);
	pr=total/n;
	printf("\nPR:%f",pr);
}
