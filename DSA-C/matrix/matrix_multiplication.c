#include <stdio.h>
void scanMatrix(int n,int m,int arr[n][m])
{
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<m;j++)
    {
        scanf("%d",&arr[i][j]);
    }
   }
}
void multiplyMatrix(int n1,int m1,int n2,int m2,int arr1[n1][m1],int arr2[n2][m2])
{
  int arr[n1][m2];
  for(int i=0;i<n1;i++)
  {
    for(int j=0;j<m2;j++)
    {
      arr[i][j] = 0;
      for(int k=0;k<m1;k++)
      {
        arr[i][j] += arr1[i][k] * arr2[k][j];
      }
    }
  }
  for(int i=0;i<n1;i++)
  {
    for(int j=0;j<m2;j++)
    {
      printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
}
int main()
{
  int n1,m1,n2,m2;
  scanf("%d %d",&n1,&m1);
  int arr1[n1][m1];
  scanf("%d %d",&n2,&m2);
  int arr2[n2][m2];
  scanMatrix(n1,m1,arr1);
  scanMatrix(n2,m2,arr2);
  if(n2!=m1)
  {
    printf("Matrix multiplication not possible!!");
    return 0;
  }
  else
     multiplyMatrix(n1,m1,n2,m2,arr1,arr2);
  return 0;
}