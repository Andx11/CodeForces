// https://codeforces.com/problemset/problem/71/A

#include <iostream>
#include <string>
using namespace std;

int main () {
    int n ;
    cin >> n ;
    while (n--) {
        string word;
        cin >> word;

        int len = word.size(); 
        if (len > 10) { 
            cout <<word.front() <<len-2 <<word.back() << endl ;
        } else {
            cout << word << endl ;
        }
    }
    
    return 0;
}