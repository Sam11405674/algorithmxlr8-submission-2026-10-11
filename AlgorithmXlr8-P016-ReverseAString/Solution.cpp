#include <bits/stdc++.h>
using namespace std;

string ReverseString(string s){
    int n = s.size();
    int i = 0;
    int j = n-1;
    while(i<j){
        char t = s[i];
        s[i] = s[j];
        s[j] = t;

        i++;
        j--;
    }

    return s;
}

int main() {
    string s;
    getline(cin, s);

    // Write your solution here.
    // Print s reversed.

    cout<<ReverseString(s);

    return 0;
}
