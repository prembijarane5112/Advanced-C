
#include<stdio.h>
#include<stdlib.h>
// void magic(int **arr, int n)
// // {

//   int row =0;
//   int col = n/2;
 
//   int prev_row ;
//    int prev_col;
//    int k=1;


//    for(int i=1;i<=n*n;i++)
//    {
//         arr[row][col]= k++;


//         if(row -1 >=0)
//         {
//           row--;
//         }
//         else
//         {
//           row = n-1;
//         }

//         if(col +1 <n)
//         {
//           col++;
//         }
//         else
//         {
//           col =0;
//         }


//         if(arr[row][col]!=0)
//         {
//           row = prev_row+1;
//           col = prev_col;
//         }
//         else
//         {
//           prev_row = row;
//           prev_col = col;
//         }
//    }


//    for(int i=0; i<n;i++)
//    {
//     for(int j=0; j<n;j++)
//     {
//       printf("%5d",arr[i][j]);
//     }

//     printf("\n");
//    }
   
// }








void magic(int **arr, int n)
{

  int row =0;
  int col = n/2;
 
  int prev_row ;
   int prev_col;
   int k=1;


  int z = n*n;

  while(k<=z)
  {
        arr[row][col]= k++;

        prev_row = row;
        prev_col = col;

        if(row -1 >=0)
        {
          row--;
        }
        else
        {
          row = n-1;
        }

        if(col +1 <n)
        {
          col++;
        }
        else
        {
          col =0;
        }


        if(arr[row][col]!=0)
        {
          row = prev_row+1;
          col = prev_col;
        }
       
   }


   for(int i=0; i<n;i++)
   {
    for(int j=0; j<n;j++)
    {
      printf("%5d",arr[i][j]);
    }

    printf("\n");
   }
   
}





int main()
{
  int n;
  printf("Enter n");
  scanf("%d",&n);

  // create row dynamically 

  int **arr = calloc( n , sizeof(int *));
  if(arr == NULL)
  {
    printf("not created");
  }

  // create column dynamically

  for(int i=0; i<n;i++)
  {
     
    arr[i] = calloc(n,sizeof(int));
  }


  // printf("Enter elements\n");

  // for(int i=0; i<n;i++)
  // {
  //   for(int j=0; j<n;j++)
  //   {
  //     scanf("%d",&arr[i][j]);
  //   }
  // }


  magic(arr,n);
}