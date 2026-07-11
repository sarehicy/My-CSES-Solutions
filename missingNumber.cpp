#include <bits/stdc++.h>

using namespace std;

#define MOD 100000007

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	typedef long long ll;
	
	ll n; //qtd de inteiros
	ll aux; // leitura
	cin >> n;
	
	// soma de todos os elementos de 1..n com excessão do inteiro faltante
	ll s1 = 0;
	for (int i = 0; i < (n-1); i++){
		cin >> aux;
		s1 +=  aux;	
	}

	// soma de todos os elementos de 1..n 
	ll s2 = (n*(n+1))/2;

	ll missingInt = s2 - s1;
	cout << missingInt; 



	return 0;
}
