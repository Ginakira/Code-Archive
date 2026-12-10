// LeetCode 2295 替换数组中的元素

class Solution {
 public:
  vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    unordered_map<int, int> mark;
    int n = nums.size();
    for (int i = 0; i < n; ++i) {
      mark[nums[i]] = i;
    }
    for (auto& op : operations) {
      auto node = mark.extract(op[0]);
      node.key() = op[1];
      mark.insert(std::move(node));
    }
    vector<int> ans(n);
    for (const auto& [num, idx] : mark) {
      ans[idx] = num;
    }
    return ans;
  }
};