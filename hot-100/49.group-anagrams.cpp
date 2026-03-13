/*
 * @lc app=leetcode id=49 lang=cpp
 *
 * [49] Group Anagrams
 */

// @lc code=start

#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <unordered_map>
#include <vector>
class Solution {
public:
  vector<vector<string>> groupAnagrams(vector<string> &strs) {
    unordered_map<string, int> map;
    vector<vector<string>> result;
    int index = 0;
    for (int i = 0; i < strs.size(); i++) {
      string target = strs[i];
      sort(target.begin(), target.end());

      if (!(map.count(target))) {
        map[target] = index;
        result.push_back({});
        index += 1;
      }
    }

    for (int i = 0; i < strs.size(); i++) {
      string temp;
      temp = strs[i];
      sort(temp.begin(), temp.end());

      result[map[temp]].push_back(strs[i]);
    }

    return result;
  }
};
// @lc code=end
