class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set a(nums.begin(),nums.end());
        vector v(a.begin(),a.end());
        nums.clear();
        for(int i =0;i<v.size();i++){
            nums.push_back(v[i]);
        }
        return nums.size();
    }
};