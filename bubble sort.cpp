//*write a c program to perform bubble sort*//
#include<stdio.h>
int main()
{
	int i,j,n,temp;
	printf ("enter the size of the array :");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
    for (i=0;i<n;i++)
    {
    	for (j=0;j<n-i;j++)
    	{
    		if(a[j]>a[j+1])
    		{
    			temp=a[j];
    			a[j]=a[j+1];
    			a[j+1]=temp;
			}
		}
		printf("sortted array :\n");
		for(i=0;i<n;i++)
		{
		printf("%d",a[i]);
	}
	
	}
	return 0;
}

