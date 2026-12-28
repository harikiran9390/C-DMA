#include<stdio.h>
#include<stdlib.h>
main()
{
	int n,*p,i;
	printf("Enter no.of elements\n");
	scanf("%d",&n);
	p=(int*)malloc(n*4);
	if(p==NULL)
	{
		printf("memory not created\n");
		
	}
	else
	{
		printf("successfully memory created\n");
		for(i=0;i<n;i++)
		{
			scanf("%d",p+i);
		}
		for(i=0;i<n;i++)
		{
			printf("%d",*(p+i));
		}
	}
}
