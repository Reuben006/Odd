#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout<<"Odd : ";
    for (int i = 1; i <= n; i += 2) {
        cout << i << " ";
    }
    cout<<endl;
    cout<<"Even : ";
    for (int i = 2; i <= n; i += 2) {
        cout << i << " ";
    }


    return 0;
}