// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=0;
        int r=n;
        int mid=l+(r-l)/2;
        while(l<r){
            mid=l+(r-l)/2;
            if(!isBadVersion(mid)){l=mid+1;}
            else if(!isBadVersion(mid)&&isBadVersion(mid+1)){return mid+1;}
            else{r=mid;}
        }
        if(!isBadVersion(mid)&&isBadVersion(mid+1)){return mid+1;}
        return mid;
    }
};