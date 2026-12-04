
#include<stdio.h>
#include<string.h>
int main()
{
  char str[20];

  char *word[50];
  int i=0; 
  printf("Enter string");
  scanf("%[^\n]",str);

  char *p = strtok(str," ");
  
  while( p !=NULL)
  {
    word[i] = p;
    i++;

   p = strtok(NULL," ");
  }


  for(int j=i-1;j>=0;j--)
  {
    printf("%s ",word[j]);
  }


}