class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> pref(n, 1);
        vector<int> suff(n, 1);
        vector<int> d1(n, 0);
        vector<int> d2(n, 0);
        pref[0] = 0;
        int d = INT_MAX;
        d1[0] = d;
        for(int i=1;i<n;i++){
            if(nums[i]-nums[i-1]==d){
                pref[i] = (1 + pref[i-1]);
                d1[i] = d;
            }
            else{
                pref[i] = 1;
                d = (nums[i] - nums[i-1]);
                d1[i] = d;
            }
        }

        suff[n-1] = 0;
        d = INT_MAX;
        d2[n-1] = d;
        for(int i=n-2;i>=0;i--){
            if(nums[i+1]-nums[i]==d){
                suff[i] = 1 + suff[i+1];
                d2[i] = d;
            }
            else{
                suff[i] = 1;
                d = nums[i+1] - nums[i];
                d2[i] = d;
            }
        }

        int ans = 0;
        for(int i=1;i<n-1;i++){
            int avg = (nums[i+1]+nums[i-1])/2;

            int temp1 = nums[i+1] - avg;
            int temp2 = avg - nums[i-1];

            if(temp1==temp2){
                int left = 0;
                int right = 0;

                if(d1[i-1]==temp1){
                    left = pref[i-1];
                }
                if(d2[i+1]==temp1){
                    right = suff[i+1];
                }

                ans = max(ans, left + right + 3);
            }

            ans = max(ans, pref[i]+2);
            ans = max(ans, suff[i]+2);
            
        }


        ans = max({ans, pref[n-1]+1, suff[0]+1});
        if(n>1) ans = max({ans, pref[n-2]+2, suff[1]+2});

        return ans;
    }
};