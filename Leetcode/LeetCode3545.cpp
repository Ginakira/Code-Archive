// LeetCode 3545 不同字符数量最多为 K 时的最少删除数

class Solution {
 public:
  int minDeletion(string s, int k) {
    std::array<int, 26> cnt;
    for (char c : s) {
      ++cnt[c - 'a'];
    }
    ranges::sort(cnt);
    int ans = accumulate(cnt.begin(), cnt.begin() + 26 - k, 0);
    return ans;
  }
};