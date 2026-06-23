#include <iostream>
#include <cmath>
using namespace std;

int main(){
 for(int row =1 ;row <=5;row++) {
    for (int col=1;col<=5;col++){
        int e;
        cin >> e;
        if (e ==1) {
            int s = abs(row - 3) + abs(col - 3);
            cout<<s<<endl;
            break;
        }
    }
 }    
}