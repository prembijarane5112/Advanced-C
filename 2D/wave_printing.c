// #include<stdio.h>
// void read(int row,int col,int arr[][col])
// {
// printf("Enter elements");
// for(int i=0; i<row;i++)
// {
//   for(int j=0; j<col;j++)
//   {
//     scanf("%d",&arr[i][j]);
//   }
// }
// }




// void  print(int row,int col,int arr[][col])
// {

// for(int i=0; i<row;i++)
// {
//   for(int j=0; j<col;j++)
//   {
//     printf("%5d",arr[i][j]);
//   }

//   printf("\n");
// }
// }


// void wave(int row,int col,int arr[][col])
// {
//   for(int i=0; i<row;i++)
//   {
//     if(i % 2 ==0) // even
//     {
//       for(int j=0; j<col;j++)
//       {
//         printf("%5d",arr[i][j]);
//       }
//     }

//     else  // row is odd reverser row
//     {
//        for(int j=col-1; j>=0;j--)
//        {
//         printf("%5d",arr[i][j]);
//        }
// }

// printf("\n");
//   }
// }
// int main()
// {
//   int row,col;
//  printf("Enter row and col");
//  scanf("%d%d",&row,&col);
 
//  int arr[row][col];

//  read(row,col,arr);


//  printf("Before  wave  printing\n");

//  print(row,col,arr);

   
//     printf("After wave printing\n");
// wave(row,col,arr);

//     // print(row,col,arr);

 
// }



//wave pattern 2 col wise 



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


void wave(int row,int col,int arr[][col])
{
  for(int i=0; i<col;i++)
  {
    if(i % 2 ==0) // even
    {
      for(int j=row-1; j>=0;j--)
      {
        printf("%5d",arr[j][i]);
      }
    }

    else  // row is odd reverser row
    {
       for(int j=0; j<col;j++)
       {
        printf("%5d",arr[j][i]);
       }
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

 read(row,col,arr);


 printf("Before  wave  printing\n");

 print(row,col,arr);

   
    printf("After wave printing\n");
wave(row,col,arr);

    // print(row,col,arr);

 
}
