#include<iostream>
#include<string>
using namespace std;
int main() {
    string S1;
    int vowelcount = 0;
    int consonantcount = 0;
    cout<<"Enter the text"<<endl;
getline(cin,S1);
for(int i=0;i<S1.length();i++)
{
    if(S1[i]=='a'||S1[i]=='e'||S1[i]=='i'||S1[i]=='o'||S1[i]=='u')
    {
       vowelcount++;
    }
    else if(S1[i]==' ')
    {
        continue;
    }
    else
    {
        consonantcount++;
    }
}
cout<<"Vowel"<<vowelcount<<endl;
cout<<"Consonant"<<consonantcount;
}