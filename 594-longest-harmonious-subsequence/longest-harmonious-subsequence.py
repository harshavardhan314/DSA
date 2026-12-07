class Solution(object):
    def findLHS(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        d = {}
        maxi = 0
        for i in nums:
            d[i] = d.get(i, 0) + 1
        for i in nums:
            if i + 1 in d:
                count = d[i + 1] + d[i]
                if count > maxi:
                    maxi = count
        return maxi
        