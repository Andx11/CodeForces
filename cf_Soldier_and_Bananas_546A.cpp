#include <iostream>

using namespace std;

int main() {
    int k,n,w;
    cin >>k;
    cin >>n;
    cin >>w;

    int price = 0;

    for(int i=1; i<=w;i++){
        price = price + i*k;
    }

    if(n>price){
        cout << '0';

    }else {
        int g = price-n;
        cout << g;
    }
}