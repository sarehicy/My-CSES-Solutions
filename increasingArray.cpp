#include <bits/stdc++.h>

using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	typedef long long ll;

	ll n; cin >> n;
	ll a, b, moves = 0;
	
	cin >> a; n--;

	while (n--){
		cin >> b;
		
		if (b < a) moves += a-b; // se forem diferentes, o valor de b deve ser atualizado para b = a 
		else a = b;

	}
	cout << moves << endl;

	return 0;
}
