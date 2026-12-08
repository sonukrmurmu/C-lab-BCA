#include <stdio.h>
//prints one term in every call and returns the sum
int fibo(int n,int limits)
{
   //static variables keep their value between the calls
   static int a = 1, b = 0, c = 0, ans = 0;
   int mods = n%2;
  
   //stop when all the terms are printed
   if(n>limits-1)
   {return ans;}
   else if(mods == 0)
   {
      //even call: save current term in b
      printf(" %d ",c);
      ans = ans + c;
      b=c,c=a+c;
   
      fibo( n+1, limits);
   }
   else
   {
      //odd call: save current term in a
      printf(" %d ",c);
      ans = ans + c;
      a=c,c=b+c;
     
      fibo( n+1 , limits);
   }
   return ans;  
}

int main()
{
   //taking how many terms and calling the function from 0
   int limits;
   int n=0;
   printf("Enter a Number to print fibonacci sequence upto\n");
   scanf("%d",&limits);
   int final_ans = fibo(n,limits);
   printf("\n%d is the sum of all fibonacci series\n",final_ans);
   return 0;
}
