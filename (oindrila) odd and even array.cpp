#include<stdio.h>
int main()
{
	int a[100],n,i,even=0,odd=0; 
    printf("enter the number of elements: ");
	scanf("%d",&n);
	printf("enter the elements: ");
	for(i=0;i<n;i++)
	{
	scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
    	if(i%2==0)
    	even+=a[i];
    	else
    	odd+=a[i];
	}
    printf("sum of evn index elements=%d\n",even);
    printf("sum of odd index elements=%d\n",odd);
    return 0;
}
