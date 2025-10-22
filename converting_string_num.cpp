#include<iostream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    string numbers;
    getline(cin,numbers);
    int sum=0;
    stringstream ss(numbers);
    int num;
    while(ss>>num){
        cout<<num<<endl; 
        sum+=num;
    }
    cout<<sum<<endl;
    return 0;
}