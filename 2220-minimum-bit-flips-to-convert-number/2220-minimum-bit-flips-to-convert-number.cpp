class Solution {
public:
    int minBitFlips(int start, int goal) {
        int xorval=start^goal;
        int count=0;
        while(xorval>0){
            xorval=xorval&xorval-1;
            count++;
        }
        return count;
    }
};