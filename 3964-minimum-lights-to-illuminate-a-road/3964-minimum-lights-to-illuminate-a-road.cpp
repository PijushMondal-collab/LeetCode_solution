class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        // precalculate illuminated positions
        vector<int>ilupas(n);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v!=0){
                ilupas[max(i-v,0)]+=1;
                if(i+v+1<n)ilupas[i+v+1]-=1;
            }
        }
        
        for(int i=1;i<n;i++){
            ilupas[i]+=ilupas[i-1];
        }
        int count=0;
        int ans=0;
        for(int i=0;i<n;i++){
            if(ilupas[i]==0){
                count++;
            }
            else{
                ans+=ceil(count*1.0/3);
                count=0;
            }
        }
        ans+=ceil(count*1.0/3);

        return ans;

    }
};
// [0,0,0,2,0];
// [0,1,0,0,0,1]

// [0,1,1,1,1,1]

// [0,0,0,0]

