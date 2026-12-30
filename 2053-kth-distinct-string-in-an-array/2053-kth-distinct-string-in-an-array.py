class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        m = {}

        for a in arr:
            m[a] = m.get(a, 0) + 1

        for a in arr:
            if (m[a] == 1):
                k-=1

                if k == 0:
                    return a
        
        return ""
