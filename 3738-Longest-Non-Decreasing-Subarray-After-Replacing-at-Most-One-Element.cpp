class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        // l[i]：以 i 結尾的非遞減長度；r[i]：以 i 開頭的非遞減長度
        vector<int>l(n,1),r(n,1);
        for(int i=1;i<n;i++)if(nums[i-1]<=nums[i])l[i]=l[i-1]+1;
        for(int i=n-2;i>=0;i--)if(nums[i]<=nums[i+1])r[i]=r[i+1]+1;
        int ans=1;
        for(int i=0;i<n;i++){                    // 列舉被換掉的第 i 格
            if(i>0)ans=max(ans,l[i-1]+1);        // 只接左邊
            if(i<n-1)ans=max(ans,r[i+1]+1);      // 只接右邊
            // 兩邊都接：左鄰 ≤ 右鄰，中間才放得下
            if(i>0&&i<n-1&&nums[i-1]<=nums[i+1])ans=max(ans,l[i-1]+1+r[i+1]);
        }
        return ans;
    }
};