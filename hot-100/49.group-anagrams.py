#
# @lc app=leetcode id=49 lang=python3
#
# [49] Group Anagrams
#

# @lc code=start
class Solution:
    
    def group_sort(self, group: List[str]):
        return ''.join(sorted(group))

    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        mp = {}
        result = []
        index = 0
        for group in strs:
        
            target = self.group_sort(group)
            if  target not in mp:
                
                mp[target] = index
                index += 1
                result.append([])
        
        for group in strs:
            
            result[mp[self.group_sort(group)]].append(group)

        return result
                
            




                
        
# @lc code=end

