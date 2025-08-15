#include <stdio.h>
#include <stdbool.h>
void BubbleSort (int A[],int n)
{
	int i,j,temp;
	bool flag;
	for(i=0;i<n-1;i++)
	{
		flag=false;
		for(j=n-1;j>i;j--)
		{
			if(A[j-1]>A[j])
			{
				temp=A[j-1];
				A[j-1]=A[j];
				A[j]=temp;
				flag=true;
			}
		}
		if (flag==false)
			return;
			
	}
}
int main()
{
	int A[]={3,5,10,17,6,56,27,88,54};
	int n=sizeof(A)/sizeof(A[0]);
	int i;
	BubbleSort(A,n);
	printf("排序后的数组是：\n");
	for(i=0;i<n;i++)
		printf("%d,",A[i]);
	return 0;
}
/*swap(A[j-1],A[j]);*/
