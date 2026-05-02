#include<iostream>
#include<string>
#include <algorithm>
#include <cctype>
using namespace std;
int main() {
    string S1;
    string S3="Vansh Goyal";
    // cout<<S3;
cout<<"Enter the text"<<endl;
getline(cin,S1);
cout<<toupper(S1.at(0));
// cout<<S1.length();

// string S2="Goyal";
// cout<<endl<<S1.find(S2);

// // cout<<endl<<S1.erase(6,10);
// cout<<endl<<S1.compare(S3);
// // cout<<endl<<S1.insert(1,"abc");
// reverse(S1.begin(),S1.end());
// cout<<endl<<S1;


// //cout<<endl<<S1.replace(6,6,"Boy");
// cout<<endl<<S1.rfind("a");
// cout<<endl<<S1.substr(0,3);
// cout<<endl<<S1.at(0);
// cout<<endl<<rotate(S1,S1.end() - 2,S1.end());
}