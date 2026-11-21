#include<stdio.h>
main()
{
	char name[5][10]={"sanket","nirav","gopal","darshan","parth"};
	/*printf("First Student:%s",name[0]);
	printf("\nSecond Student:%s",name[1]);
	printf("\nThird Student:%s",name[2]);*/
	int i;
	for(i=0;i<5;i++)
	{
		printf("\nName:%s",name[i]);
	}
}
