#include <bits/stdc++.h>

using namespace std;

int main(){
    int n, i;
    cin >> n;

    if (n == 1){
        cout << 1;
        return 0;
    }
    if (n <= 3){
        cout << "NO SOLUTION";

    }else{

        int i = 2;

        while(i <= n){
            cout << i << " ";
            i = i + 2;
        }

        //print impares
        i = 1;
        
        while(i<=n){
            cout << i << " ";
            i = i + 2;
        }

    }

    return 0;
}