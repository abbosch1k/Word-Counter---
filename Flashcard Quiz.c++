#include <iostream>
using namespace std;

int main() {
    string q[] = {"Capital of France?", "2+2?"};
    string a[] = {"Paris", "4"};
    string ans;
    for(int i=0;i<2;i++) {
        cout << q[i] << " ";
        cin >> ans;
        if(ans==a[i]) cout << "Correct!\n"; else cout << "Wrong!\n";
    }
}
