// LeetCode 1961 检查字符串是否为数组前缀

class Solution {
 public:
  bool isPrefixString(string s, vector<string>& words) {
    string cur;
    for (const auto& word : words) {
      cur += word;
      if (cur == s) {
        return true;
      }
      if (cur.size() > s.size()) {
        return false;
      }
    }
    return false;
  }
};