#include<stdio.h>
void fun(int a[],int n){
  for(int i=0;i<n;i++){
        printf("%d ",a[i]);
     }       
}
int main () //array pass by reference by deafult.//
{    int n;
    scanf("%d",&n);
     int a[n];
     for(int i=0;i<n;i++){
        scanf("%d ",&a[i]);
     }

     fun(a,n);
     
    return 0;
   
}   