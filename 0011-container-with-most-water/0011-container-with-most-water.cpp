class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();


        int l=0,r=n-1;

        // maximize the area , ie maximize 
        // b= r - l - 1 . sinze gaps are water , between 8& 0 , 7 is the gaps. 
        // l = ? , for maximizing length, we need biggest tower. since len maximized already since starting from opp ends, now compare height and at each step calc max area. 

        int ans=0;
        while(l<=r){
            int breadth= r-l;
            int length= min(height[r],height[l]);
            ans=max(ans, length * breadth);
            if(height[r] > height[l]) l++;
            else r--;
        }
        return ans;

    }
};