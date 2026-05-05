#include<stdio.h>
#define MAX 100
int knapsack(int m, int wt[], int vl[], int n);
int max(int a, int b);
int main()
{
	int wt[MAX], vl[MAX];
	int m,n;
	printf("Enter The Max Value: ");
	scanf("%d",&m);
	printf("Enter the no. of elements in the aarray: ");
	scanf("%d",&n);
	printf("Enter The weight and values of the elements: ");
	for(int i = 0; i < n; i++ )
	{
		scanf("%d %d",&wt[i],&vl[i]);
	}
	int result = knapsack(m,wt,vl,n);
	printf("The knapsack value is: %d",result);
	return 0;
}
int max(int a, int b)
{
	return (a > b) ? a : b;
}
int knapsack(int m, int wt[], int vl[], int n)
{
	int i, w;
	int k[n+1][m+1];
	for(i = 0; i <= n; i++)
	{
		for(w = 0; w <= m; w++)
		{
			if(i == 0 || w == 0)
				k[i][w] = 0;
			else if(wt[i-1] <= w)
				k[i][w] = max(vl[i-1] + k[i-1][w-wt[i-1]],k[i-1][w]);
			else
				k[i][w] = k[i-1][w];
		}
	}
	return k[n][m];
}




