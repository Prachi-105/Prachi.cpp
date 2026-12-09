#include <iostream>
using namespace std;
int main() {
    int n;
    int fact=1;
    cout << "Enter the value of a number:" ;
    cin >> n;
    for(int i=1 ; i<=n ; i++){
        fact*=i;
    }
    cout << "Factorial:" << fact;
    return 0;
}