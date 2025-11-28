#include<stdio.h>
int main()
{
	int a[10],n,i,j,temp;
	printf("enter no of elements");
	scanf("%d",&n);
	printf("enter the element into array");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++)
	{
	for(j=0;j<n-i;j++)
	{
		if(a[i]>a[j+1])
	{
		temp=a[j];
		a[j]=a[j+1];
		a[j+1]=temp;
	}
}
for(i=0;i<n;i++)
{
	printf("%d",a[i]);
}
}
 return 0;
}
