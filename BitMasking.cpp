#include<bits/stdc++.h>
#define ll lon long
using namespace std;
ll CountSetBits(ll n){
	ll count = 0;
	while(n > 0){
		n = n & (n-1);
		count++;
	}
	return count;
}
void PrintBinary(int n){
	for(int i=0;i>=0;i++){
		if(n&(1))
	}
}
int main(){
	ll n;
	cin >> n;
	for(int i = 1; i <= n ; i++){
		PrintBinary(i);
	}
}


int CountSetBits1(int x){
	int total = 0;
	
};