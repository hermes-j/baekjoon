#include <bits/stdc++.h>
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
using namespace std;

int main() {
	fast_io;
	int n; cin >> n;
	vector<int> arr(n);
	for(int i=0; i<n; i++) {
		cin >> arr[i];
	}
	auto [min, max] = minmax_element(arr.begin(), arr.end());
	cout << (*min) * (*max);
	return 0;
}