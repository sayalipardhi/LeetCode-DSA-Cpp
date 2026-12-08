class Solution {
public:
    int mySqrt(int x) {
        int st=0, end=x;

        while(st<=end){
            int mid=st+(end-st)/2;

            if(1ll*mid*mid<x){
                st=mid+1;
            }else if(1ll*mid*mid>x){
                end=mid-1;
            }else{
                return mid;
            }
        }
        return end;
    }
};