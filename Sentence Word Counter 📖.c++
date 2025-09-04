#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string text;
    cout << "Enter sentence: ";
    getline(cin, text);
    string word; int count=0;
    stringstream ss(text);
    while(ss >> word) count++;
    cout << "Words: " << count << endl;
}
