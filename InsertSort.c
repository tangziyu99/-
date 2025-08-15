#include<stdio.h>
void InsertSort (int A[],int n)
{
	int i,j,temp;
	for(i=1;i<n;i++)
	{
		if(A[i]<A[i-1])
		{
			temp=A[i];
			for(j=i-1;A[j]>temp;j--)
			{
				A[j+1]=A[j];
			}
			A[j+1]=temp;
		}
			
	}	
}
int main()
{
	int A[]={3,5,10,6,17,56,27,88,54};
	int n=sizeof(A)/sizeof(A[0]);
	int i;
	InsertSort (A,n);
	printf("排序后的数组是：\n");
	for(i=0;i<n;i++)
		printf("%d,",A[i]);
	return 0;
}



/*int main()
{
int i;
int n=sizeof(A)/sizeof(A[0]);
int A[];
printf("请输入列表的长度：");
scanf("%d",&n);
printf("请输入%d个整数，用空格分隔：\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&A[i]);
}
InsertSort (int A,n);
printf("排序后的数组是：\n");
for(i=0;i<n;i++)
printf("%d,",A[i]);
return 0;	
}
*/


