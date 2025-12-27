#include <iostream>
#include <vector>
#include<numeric>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> A(n - 1);
    
    // Input the array
    for (int i = 0; i < n - 1; i++) {
        cin >> A[i];
    }
    
    // Calculate the expected sum of numbers from 1 to n
    int total_sum = n * (n + 1) / 2;
    
    int array_sum = accumulate(A.begin(), A.end(), 0);
    
    // The missing number is the difference
    int missing_number = total_sum - array_sum;
    cout << missing_number << endl;

    return 0;
}
