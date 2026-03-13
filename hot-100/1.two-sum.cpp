/*
 * @lc app=leetcode id=1 lang=cpp
 *
 * [1] Two Sum
 */

// @lc code=start
#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;
class Solution {
public:
  vector<int> twoSum(vector<int> &nums, int target) {
    unordered_map<int, int> map;
    for (int i = 0; i < nums.size(); i++) {
      int rest = target - nums[i];

      if (map.count(rest)) {
        return {map[rest], i};
      }

      map[nums[i]] = i;
    }

    return {};
  }
};
// @lc code=end
