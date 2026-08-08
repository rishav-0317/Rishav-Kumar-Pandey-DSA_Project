//Prime numbers in a range.
//Sieve Of Eratosthenes.

#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n = 50,count = 0;
    vector<bool> isPrime(n+1,true);
    for(int i=2; i<n; i++){
        if(isPrime[i]){
            count++;

            for(int j=i*2; j<n; j+=i){
                isPrime[j] = false;
            }
        }
    }
    cout << "Number of prime numbers: " << count << endl;
    return 0;
}