class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();


        int l=0,r=n-1;

        // maximize the area , ie maximize 
        // b= r - l . image is confsuing. each tower is 1 unit of breadth on the x axis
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