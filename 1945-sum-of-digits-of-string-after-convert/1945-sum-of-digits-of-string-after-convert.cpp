class Solution {
public:
    int getLucky(string s, int k) {
        int n=s.size();
        int sum=0;
        for(int i=0;i<n;i++){
            int integerform=s[i]-'a'+1;
            sum+=individualS(integerform);
        }

        for(int i=1;i<=k-1;i++){
           sum=individualS(sum);
        }
        return sum;
    }

    int individualS(int n){
        int total=0;
        while(n>0){
            total+=n%10;
            n=n/10;
        }
        return total;
    }

};