#include <iostream>
#include <iostream>

using namespace std;

int main() {
    string t1; string t2;
    cin >> t1  >> t2;
    for(int i=0;i< t1.length() ;i++){
        t1[i] = tolower(t1[i]);
        t2[i] = tolower(t2[i]);
        if(t1[i] < t2[i]){
            cout <<"-1" <<endl;
            return 0;
        } else if(t1[i] > t2[i]){
            cout <<"1" <<endl;
            return 0;
        } 
    }
cout << "0" <<endl;
return 0;
}