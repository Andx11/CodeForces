#include <iostream>
using namespace std;

int main() {
    int n;
    int x = 0;
    cin >> n;

    for (int i=0;i < n;i++){
        string in;
        cin >> in;
        if (in[1] == '+'){
            x++;
        } else if (in[1] == '-') {
            x--;
        }
    }

    cout <<x<<endl;
     return 0;
}