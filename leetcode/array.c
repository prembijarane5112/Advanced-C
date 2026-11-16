//wap find the number with even no fo digits 

#if 0
//approach 1-> convt the array to string and check length of string and find the length even and odd and add count 
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int findnumber(int[],int);
int main()
{
  int size;
  printf("Enter size");
  scanf("%d",&size);

  int arr[size];

  for(int i=0; i<size;i++)
  {
    scanf("%d",&arr[i]);
  }

    int ret= findnumber(arr,size);
    printf("count is %d",ret);
}

int findnumber(int arr[],int size)
{
  int evencount=0;

  for(int i=0; i<size;i++)
  {
    char str[20];
    // int num = itoa(arr[i]);  // cvt arr 1 to string 
  
       sprintf(str,"%d" ,arr[i]);

     int len = strlen(str); // cehck length od string 

     if( len %2 ==0)
     {
      evencount++;
     }
     
  }

  return evencount;
}

#endif 










// wap  swaure of the sorted order   --> lwwtcode 977 

 // approach 1->  first  created new array stroed squarew ofeach elements after sort this array 

//  #include<stdio.h>
//  int main()
//  {
//   int size;
//   printf("Enter size");
//   scanf("%d",&size);

//   int arr[size];
//  }






//  approach 2-> two pointer approach 

#include<stdio.h>
#include<stdlib.h>
int *sortedsquare(int[],int);

int main()
{
  int size;
  printf("Enter size");
  scanf("%d",&size);

  int arr[size];

  for(int i=0; i<size;i++)
  {
    scanf("%d",&arr[i]);
  }

    int *result= sortedsquare(arr,size);

     for(int i=0;i<size;i++)
     {
      printf("%d ",result[i]);
     }

     free(result);
}

int *sortedsquare(int arr[],int size)
{
  int left =0;
  int right=size-1;

  int *result = malloc(size * sizeof(int));

  if(result== NULL)
  {
    printf("not allocared");
    return NULL ;
  }

  for(int i=size-1; i>=0;i--)
  {
       if(abs(arr[left])> abs(arr[right]))
       {
        result[i]= arr[left] * arr[left];
        left++;
       }
       else
       {
        result[i]= arr[right] * arr[right];
        right--;
       }
     
      }
         // 
        
    return  result; 
} 

