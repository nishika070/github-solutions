class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> v;
        vector<pair<int, int>> vec;
        int i = 0;

        for (int num : nums) {
            vec.push_back({num, i++});
        }
        sort(vec.begin(), vec.end());
        i = 0;
        int j = nums.size() - 1;
        while (i < j) {
            int sum = vec[i].first + vec[j].first;
            if (sum == target) {
                v.push_back(vec[i].second);
                v.push_back(vec[j].second);
                break;
            } else if (sum > target) {
                j--;
            } else {
                i++;
            }
        }
        return v;
    }
};