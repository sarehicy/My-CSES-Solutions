#include <bits/stdc++.h>

using namespace std;



int main(){
	//ios::sync_with_stdio(0);
	//cin.tie(0);

	typedef long long ll;

	ll t, x, y, Max, valor;
	cin >> t;

	ll area, newx, newy;

	while (t--){
		cin >> y >> x;

		Max = max(x,y);
		area = Max*Max;
		
		newx = newy = 1;
		
		//se o número for par
		if (area %2 == 0){
			newy = Max;
				
		} else{ //se o número for ímpar
			newx = Max;
	
		}
		valor = area - (abs(newx-x) + abs(newy-y));
		cout << valor << '\n';
	}

	return 0;
}
