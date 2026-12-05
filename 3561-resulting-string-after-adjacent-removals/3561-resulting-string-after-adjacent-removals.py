class Solution:
    def isAdjacent(self, a, b) -> bool:
        return (
            abs(ord(a) - ord(b)) == 1 or
            a == 'a' and b == 'z' or
            a == 'z' and b == 'a'
        )

    def resultingString(self, s: str) -> str:
        st = []

        for c in s:
            if st and self.isAdjacent(st[-1], c):
                st.pop()
            else:
                st.append(c)
        
        ans = ""
        for c in st:
            ans += c
        
        return ans
        