#include <bits/stdc++.h>
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
using namespace std;

int main() {
	fast_io;
	int n; cin >> n;
	while(n) {
		for(int i=0; i<n; i++) {
			cout << "*";
		}
		cout << "\n";
		n--;
	}
	return 0;
}