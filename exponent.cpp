#include<iostream>
using namespace std;
int pow(int base, int exp)
{
    if(exp==0){
    return 1;
    }
    else{
        return base*pow(base,exp -1);
    }
}
int main() {
    int exp;
    // if(exp==0)
    // cout<<1;
    // else{
        cout<<pow(2,0);
    // }
}