#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string x;
    cin >> x;
    int l = x.length();
    sort(x.begin(),x.end());
    int gen=0;

    for(int i=0;i<l;i++){
        if (x[i] != x[i+1]){
            gen++;    
        }
    }

    if(gen % 2 != 0){
        cout << "IGNORE HIM!";
    } else {
        cout << "CHAT WITH HER!";
    }

    return 0;
}