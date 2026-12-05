// LeetCode 3561 移除相邻字符

class Solution {
 public:
  string resultingString(string s) {
    string ans;
    for (char c : s) {
      if (ans.empty()) {
        ans.push_back(c);
        continue;
      }
      char pre_ch = ans.back();
      if (abs(c - pre_ch) == 1 || (c == 'a' && pre_ch == 'z') ||
          (c == 'z' && pre_ch == 'a')) {
        ans.pop_back();
        continue;
      }
      ans.push_back(c);
    }
    return ans;
  }
};