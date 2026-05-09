#include<stdio.h>
int main ()
{
     int x=10;
     printf("%d\n",x);
     //printf("%p",&x);
     int* ptr=&x;
     printf("%p\n",ptr);
      printf("%d",*ptr); // dereference 
    return 0;
   
}   