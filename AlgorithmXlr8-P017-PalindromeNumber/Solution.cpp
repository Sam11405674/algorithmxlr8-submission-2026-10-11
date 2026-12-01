#include <bits/stdc++.h>
using namespace std;

int checkPalindrome(int n){
     if(n<0)
       return 0;
     int num = n;
     int reverseNum = 0;
     while(n>0){
        reverseNum = reverseNum*10 + n%10;
        n = n/10;
     }  

     return (reverseNum == num);
}

int main() {
    long long x;
    cin >> x;

    
    int res = checkPalindrome(x);
    cout<< (res ? "true":"false");
    // Write your solution here.
    // Print "true" if x is a palindrome, otherwise print "false".

    return 0;
}
