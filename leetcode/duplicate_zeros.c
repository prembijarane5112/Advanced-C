
/*
iven a fixed-length integer array arr, duplicate each occurrence of zero, shifting the remaining elements to the right.

Note that elements beyond the length of the original array are not written. Do the above modifications to the input array in place and do not return anything.

 

Example 1:

Input: arr = [1,0,2,3,0,4,5,0]
Output: [1,0,0,2,3,0,0,4]
Explanation: After calling your function, the input array is modified to: [1,0,0,2,3,0,0,4]
*/


#include<stdio.h>
int main()
{
  int size;
  printf("enter size");
  scanf("%d",&size);

  int arr[size];
 int dest[size];

 printf("Enter elements");
 for(int i=0;i<size;i++)
 {
  scanf("%d",&arr[i]);
 }


   // perform operation 

   int i=0;
   for(int j=0; j<size;j++)
   {
    if(arr[j] == 0)
    {
      dest[i] =  0;

     i++;

     dest[i] = 0;
    }

    else{
      dest[i]= arr[j];

    }

    i++;
   }


    printf("your elements");

    for(int i=0; i<size;i++)
    {
      printf("%d ",dest[i]);
    }
  
}