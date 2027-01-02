class Solution {
public:
    int trap(vector<int>& height) {
        
        
        // at each bar, we need the min(leftMax,rightMax) * (1) widht - height.
        // to get const leftMax & rightMax at each height, we store them in an arr
        int n=height.size();
        vector<int> leftMax, rightMax(n,0);

        int lMax=0,rMax=0;

        for(int h:height){
            lMax = max(h,lMax);
            leftMax.push_back(lMax);
        }

        for(int i=height.size()-1;i>=0;i--){
            rMax = max(height[i],rMax);
            rightMax[i]=rMax;
        }


        int water=0;

        for(int i=0;i<n;i++){
            water+= (min(leftMax[i],rightMax[i]) * 1 ) - height[i]; 
        }
        return water;
    }
};