#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;
        ll sum=accumulate(nums.begin(),nums.end(),0LL);
        ll leftSum=0,mini=INT_MAX,idx=-1;
        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            int leftAvg=leftSum/(i+1);
            int rightAvg=(n-(i+1)==0)?0:(sum-leftSum)/(n-(i+1));
            if(abs(leftAvg-rightAvg)<mini){
                mini=abs(leftAvg-rightAvg);
                idx=i;
            }
        }
        return idx;
    }
};