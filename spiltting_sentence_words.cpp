#include<iostream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    string sentence;
    getline(cin,sentence);
    stringstream ss(sentence);
    string word;
    while(ss>>word){
        cout<<word<<endl;
    }
    return 0;
}