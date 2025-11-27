#include <iostream>
# include <unordered_map>
using namespace std;
int main (){
    unordered_map<char,int> freq;

string s = "aabbc";

for(char c : s) {
    freq[c]++;   // count each char
}

cout << freq['a'] << endl; // 2
cout << freq['b'] << endl; // 2
cout << freq['c'] << endl; // 1
return 0;
}