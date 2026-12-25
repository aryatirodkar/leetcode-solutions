class Solution {
public:
    int countPrimes(int n) {
        //sieve of erathosthenes
        int ans=0;
        vector<bool>isPrime(n+1,true);
        for(long long i=2;i<n;i++){
            if(isPrime[i]){
                ans++;
                for(long long j=i*i;j<n;j=j+i){
                    isPrime[j]=false;
                }
            }

        }return ans;
        
    }
};