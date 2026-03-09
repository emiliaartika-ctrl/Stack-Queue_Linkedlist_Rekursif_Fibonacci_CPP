#include <iostream>
using namespace std;

int fibonacci(int n){
    if (n <= 1)
        return n;
    else
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(){
    int x;
    int deret[50];
    int total = 0;

    cout << "Jumlah Deret Fibonacci : ";
    cin >> x;

    for(int i = 0; i < x; i++){
        deret[i] = fibonacci(i);
    }

    cout << "Deret Fibonacci: " << endl;

    for(int i = 0; i < x; i++){
        cout << deret[i] << " ";
        total += deret[i];
    }

    cout << "\nTotal deret: " << total << endl;

    return 0;
}
