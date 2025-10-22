#include <iostream>
#include <sstream>
using namespace std;

int main() {
    int a = 10, b = 20;
    stringstream ss;
    ss << "Sum is " << (a + b);
    string result = ss.str(); // .str() gives the full string
    cout << result;
}
