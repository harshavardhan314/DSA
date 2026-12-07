class Solution(object):
    def containsDuplicate(self, nums):
        """
        :type nums: List[int]
        :rtype: bool
        """
        # d = {}
        # for i in nums:
        #     if i in d:
        #         return True
        #     else:
        #         d[i] = 1
        # return False

        T = set()
        for i in nums:
            if i not in T:
                T.add(i)
        if len(T) == len(nums):
            return False
        else:
            return True
        