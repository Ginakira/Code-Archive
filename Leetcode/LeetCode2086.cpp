// LeetCode 2086 喂食仓鼠的最小食物桶数

class Solution {
 public:
  int minimumBuckets(string hamsters) {
    int ans = 0;
    int n = hamsters.size();
    for (int i = 0; i < n; ++i) {
      if (hamsters[i] != 'H') {
        continue;
      }
      if (i > 0 && hamsters[i - 1] == 'F') {
        continue;
      }
      if (i < n - 1 && hamsters[i + 1] == '.') {
        hamsters[i + 1] = 'F';
        ++ans;
        continue;
      }
      if (i > 0 && hamsters[i - 1] == '.') {
        hamsters[i - 1] = 'F';
        ++ans;
        continue;
      }
      return -1;
    }
    return ans;
  }
};