#include<stdio.h>
int main()
{
 int n,T=0;

 scanf("%d",&n);
 int candles[n];

 for(int i=0;i<n;i++)
 {
  scanf("%d",&candles[i]);
 }

 int tall =candles[0];

 for(int i=1;i<n;i++)
 {

  if(candles[i]>tall)
  {
    tall=candles[i];
  }
 }

 for(int i=0;i<n;i++)
 {
  if(candles[i]==tall)
  {
    T++;
  }
 }
 printf("%d\n",T);

  return 0;
}
