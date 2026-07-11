#include <bits/stdc++.h>

using namespace std;


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	typedef long long ll;

	ll  n;
	cin >> n;

	while (n != 1){
		
		cout << n << ' ';
		if (n%2 == 0){
			n = n/2;
		}
		else{
			n = n*3+1;
		}
	}
	
	cout << n;

	return 0;
}
