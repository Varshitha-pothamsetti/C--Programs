#include<bits/stdc++.h>
using namespace std;
int main(){
	int n, x;
	cin >> n >> x;
	vi A(n);
	vector<int>dp(n + 1, 1e10) ;

	//state ---> dp[i] min no of coins to crete
	// 1,5,7
	// transition dp[i] = 1+min(dp[i-A[j]],
	//j--> 0 to n
	// base case dp[0] = 0;
	//final answer dp[n];

	dp[0] = 0;
	for(int i = 1; i <=x; i++){
		int mini = le9;
		dp[]
	}
}