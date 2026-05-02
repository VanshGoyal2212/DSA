#include<iostream>
using namespace std;
int main() {

  int a=3;
  int *b=&a;
  //To find the address of the datatype
  cout<<"The address of a is"<<" "<<&a<<endl;
  cout<<"The address of a is"<<" "<<b<<endl;
  //To find the value of address of the datatype 
  cout<<"The value of address of a is"<<" "<<*b<<endl;

//Pointer to pointer.............................................
int **c=&b;
cout<<"The address of b is"<<" "<<&b<<endl;
cout<<"The address of b is"<<" "<<c<<endl;
cout<<"The value address of b is"<<" "<<*b<<endl;
cout<<"The value of address of b is"<<" "<<**c<<endl;
}