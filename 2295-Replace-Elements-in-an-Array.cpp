class Solution {
public:
    static vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        const int n=nums.size();
        static int pos[1000001];
        for(int i=0; i<n; i++)
            pos[nums[i]]=i;
        for(auto& op: operations){
            const int i0=op[0], i1=op[1];
            nums[pos[i0]]=i1;
            pos[i1]=pos[i0];
        }
        return nums;
    }
};
static auto init = []() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();