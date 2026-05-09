#include<stdio.h>
void fun(char s[]){
    printf("%s",s);
 
}
int main () //array pass by reference by deafult.//
{    char s[10];
    scanf("%s",&s);

     fun(s);
     
    return 0;
   
}   