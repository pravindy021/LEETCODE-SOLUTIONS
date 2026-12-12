class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1=0, max2=0;
        for(int num:nums) {
            num=abs(num);
            if(num>max1) {
                max2=max1;
                max1=num;
            }
            else if(num>max2) max2=num;
        }
        return 1LL*max1*max2*100000;
    }
};