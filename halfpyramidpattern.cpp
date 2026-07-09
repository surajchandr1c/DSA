// Square Pattern, easy with numbers n = 4

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
    int n=4;

    for(int i=1; i<=n; i++) {
        for(int j=1; j<=i; j++) {
            cout<< j;
        }
        cout << endl;
    }
    return 0;
    
}