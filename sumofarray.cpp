#include<iostream>
using namespace std;
int main() 
{
  int a[5]={1,2,3,4,5};
  int sum=0;
  int n;
  n=sizeof(a[5]);
  for(int i=0;i<=n;i++)
  {
      sum=sum+a[i];
  }
  cout<<"The sum of array element is"<<sum;
}