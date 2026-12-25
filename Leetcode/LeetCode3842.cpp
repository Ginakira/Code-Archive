// LeetCode 3842 切换打开灯泡

class Solution {
 public:
  vector<int> toggleLightBulbs(vector<int>& bulbs) {
    vector<int> ans;
    array<bool, 100> status{false};
    for (int b : bulbs) {
      status[b - 1] = !status[b - 1];
    }
    for (int i = 0; i < status.size(); ++i) {
      if (status[i]) {
        ans.emplace_back(i + 1);
      }
    }
    return ans;
  }
};