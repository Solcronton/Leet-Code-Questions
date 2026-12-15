class Solution:
    def isIsomorphic(self, s: str, t: str) -> bool:
        d={}
        seen = set()
        for i in range(len(s)):
            if s[i] in d:
                if d[s[i]] != t[i]:
                    return False
            else:
                if t[i] in seen:
                    return False
                d[s[i]] = t[i]
                seen.add(t[i])
        return True 

        