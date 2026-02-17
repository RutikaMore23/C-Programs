#include<stdio.h>

int main (char *s, char c)
{
   while(*s)
   {
     if(*s==c)
     {
        return 1;
     }
     else
     {
        s++;
     }
    
   }   
   return 0;
}