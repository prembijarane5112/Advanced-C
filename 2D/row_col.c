// you have to find any zero in 2d row and col also zero


#include<stdio.h>
// void print(int,int ,int[][]);
void read(int row,int col,int arr[][col],int brr[][col])
{
  for(int i=0; i<row;i++)
  {
    for(int j=0; j<col;j++)
    {
      scanf("%d",&arr[i][j]);
      brr[i][j]= arr[i][j];
    }
  }
}
 
void check(int row,int col,int arr[][col],int brr[][col])
{


  for(int i=0; i<row;i++)
  {
    for(int j=0; j<col;j++)
    {
      if(arr[i][j]==0)
      {
            
        for(int k=0; k<row;k++)
        {
          brr[i][k] = 0; 
        }

        for(int k=0; k<col;k++)
        {
          brr[k][j] = 0; 
        }
      }
    }
  }


}

void print(int row,int col,int arr[][col])
{
 
  for(int i=0; i<row;i++)
  {
    for(int j=0; j<col;j++)
    {
      printf("%5d",arr[i][j]);
    }

    printf("\n");
  }

}
int main()
{
  int row,col;
  printf("Enter row and col");
  scanf("%d%d",&row,&col);

  int arr[row][col];
  int brr[row][col];

  printf("Enter elemenrs");

   read(row,col,arr,brr);

   check(row,col,arr,brr);

   print(row,col,brr);
}