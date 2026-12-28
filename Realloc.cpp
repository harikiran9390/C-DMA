#include<stdio.h>
#include<stdlib.h>
main()
{
	int n,*p,i;
	printf("Enter no of integers");
	scanf("%d",&n);
	p=(int*)calloc(n,sizeof(int));
	if(p==NULL)
	{
		printf("memory not created");
		
	}
	else
	{
		printf("memory created\n");
		for(i=0;i<n;i++)
		{
			scanf("%d",p+i);
			
		}
		for(i=0;i<n;i++)
		{
			printf("%d ",*(p+i));
		}
	}
	
	int *q;
	printf("Enter no of integers");
	scanf("%d",&n);
	q=(int*)realloc(p,n*4);
	if(q==NULL)
	{
		printf("memory not created");
		
	}
	else
	{
		printf("memory created\n");
		p=q;
		for(i=0;i<n;i++)
		{
			scanf("%d",q+i);
			
		}
		for(i=0;i<n;i++)
		{
			printf("%d ",*(q+i));
		}
	}
	free(p);
}
