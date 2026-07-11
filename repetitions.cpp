#include <bits/stdc++.h>

using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	char c;
	char aux;
	int seq = 1;
	int maiorSeq = 1;
	
	cin >> c;
	aux = c;

	while (cin >> c){
		if (c == aux){
		       	seq++;
		       	if (seq > maiorSeq) maiorSeq = seq;
		}else{
			seq = 1; 
		}

	aux = c;
	//cout << "seq atual: " << seq << " maior seq: " << maiorSeq << endl;
	}
	cout << maiorSeq << endl;

	return 0;
}
