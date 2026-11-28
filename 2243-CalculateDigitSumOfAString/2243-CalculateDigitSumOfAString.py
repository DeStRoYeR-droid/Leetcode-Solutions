# Last updated: 28/11/2026, 10:09:01
class Solution:
    def digitSum(self, s: str, k: int) -> str:
        return s if (len(s) <= k) else self.digitSum("".join([str(sum(int(d) for d in s[i:i+k])) for i in range(0, len(s), k)]), k)