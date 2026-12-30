class Solution {
public:
    int countPrimes(int n) {
        //check for the edge case use seice :)
        if(n<=1)return 0;

        int cnt=0;
      vector<bool> isPrime(n, true);   // all 1s are true

      for(int i=2;i*i<=n;i++){
        if(isPrime[i]==1){
            //then the multipls shound be prime 
            for(int j=i*i;j<n;j=j+i){
                isPrime[j]=0;
            }
        }
      }
      for(int i=2;i<n;i++){
        if(isPrime[i] == 1){
            cnt++;
        }
      }
      return cnt;
    }
};