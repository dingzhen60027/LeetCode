#
# @lc app=leetcode id=1 lang=python3
#
# [1] Two Sum
#

# @lc code=start
class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        mp = {}
        for index, val in enumerate(nums):
            res = target - val
            if res in mp:
                return [mp[res], index]

            mp[val] = index
        return []


                
        
# @lc code=end

