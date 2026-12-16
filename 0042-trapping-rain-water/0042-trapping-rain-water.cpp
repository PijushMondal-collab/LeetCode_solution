class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>prefheight(n);
        vector<int>suffheight(n);

        int maxheight=-1;
        for(int i=0;i<n;i++){
            if(height[i]>maxheight){
                maxheight=height[i];
            }
            prefheight[i]=maxheight;
        }


        maxheight=-1;
        for(int i=n-1;i>=0;i--){
            if(height[i]>maxheight){
                maxheight=height[i];
            }
            suffheight[i]=maxheight;
        }

        int waterhold=0;
        for(int i=1;i<n-1;i++){
            int delta=min(prefheight[i-1],suffheight[i+1]);
            if(delta<=height[i])waterhold+=0;
            else waterhold+=(delta-height[i]);
        }

        return waterhold;

    }
};
// [0,1,0,2,1,0,1,3,2,1,2,1]
// -1,1,1,2,2,2,2,3,3,3,3,3 // left
// [3,3,3,3,3,3,3,3,2,2,2,-1]  //right




// 1+