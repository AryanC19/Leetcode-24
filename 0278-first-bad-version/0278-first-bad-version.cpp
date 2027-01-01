// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:

    int binarySearch(int n){

        int start =1;
        int end=n;
        int firstBad=-1;


        while(start<=end){
            int mid= start+(end-start)/2;
          
            if(isBadVersion(mid)){
              
                firstBad=mid;
                end=mid-1;
            }else{
              
                start=mid+1;
            }
        }
        return firstBad;

    }
    int firstBadVersion(int n) {
        return binarySearch(n);
    }
};