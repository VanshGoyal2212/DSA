#include<iostream>
using namespace std;
int main() {
 int a[]={10,30,49,54,87},sum=0,n;
//  cout<<a[1]<<endl;
//  cout<<a[2]<<endl;
//  cout<<a[3]<<endl;
//  cout<<a[4]<<endl;
//  cout<<a[0]<<endl;

 a[2]=89;
 cout<<a[2];

 for (int i = 0; i < 5; i++)
 {
    cout<<"The value of marks "<<a[i]<<endl;
 }

 for (int i = 0; i < 5; i++)
 {
    sum=sum+a[i];
 }
 cout<<"The sum of all array element is "<<sum;
}