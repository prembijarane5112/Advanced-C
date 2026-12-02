//90 degree clockwise
#include<stdio.h>

void read(int row,int col,int arr[][col])
{
printf("Enter elements");
for(int i=0; i<row;i++)
{
  for(int j=0; j<col;j++)
  {
    scanf("%d",&arr[i][j]);
  }
}
}

void  print(int row,int col,int arr[][col])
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

void transpose(int row,int col,int arr[][col])
{
  for(int i =0; i<row;i++)
  {
    for(int j=i+1;j<col;j++)
    {
      int temp = arr[i][j];
      arr[i][j] = arr[j][i];
      arr[j][i] = temp;
    }
  }
}


void  rotate(int row,int col,int arr[][col])
{
  for(int i=0; i<row;i++)
  {
    int j=0; int k = col-1;

    while(j<k)
    {
 int temp = arr[i][j];
 arr[i][j] = arr[i][k];
 arr[i][k] = temp;

 j++;
 k--;
    }
  }
}

int main()
{
  int row,col;
 printf("Enter row and col");
 scanf("%d%d",&row,&col);
 
 int arr[row][col];

 read(row,col,arr);

 print(row,col,arr);

 transpose(row,col,arr);

 printf("After transpose\n");
 print(row,col,arr);

 rotate(row,col,arr);

 printf("After 90 rotate\n");
 print(row,col,arr);


 printf("after 180 transpose\n");
 rotate(row,col,arr);
 print(row,col,arr);
}