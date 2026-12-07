class Solution(object):
    def isAnagram(self, s, t):
        """
        :type s: str
        :type t: str
        :rtype: bool
        """
        # if len(s) == len(t):
        #     for i in t:
        #         if i not in s:
        #             return False
        #     return True
        # else:
        #     return False

        d = {}
        d2 = {}
        for i in s:
            d[i] = d.get(i, 0)+1
        for i in t:
            d2[i] = d2.get(i, 0)+1
        if d == d2:
            return True
        else:
            return False

        