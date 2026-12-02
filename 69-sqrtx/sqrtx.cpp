class Solution {
public:
    int mySqrt(int x) {
        long int k=0;
        for(long int i=1;i*i<=x;i++){
            k=k+1;
        }
        return k;
    }
};