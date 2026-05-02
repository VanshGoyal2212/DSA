#include<iostream>
#include<cstring>
using namespace std;
int main() {
    char S1[100];
    char S3[100]={'V','A','N','S','H',' ','G','O','Y','A','L'};
    char S2[50];
    cout<<"Enter the text"<<endl;
    cin.getline(S1,100);
    cout<<S1;
    cout<<endl<<strlen(S1);
    cout<<endl<<strcpy(S2,S1);
    cout<<endl<<strcmp(S1,S3);
    cout<<endl<<strcat(S1,S3);
}