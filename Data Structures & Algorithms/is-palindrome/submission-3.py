import re

class Solution:
    def isPalindrome(self, s: str) -> bool:
        stripped = re.sub(r"[^a-z0-9]", "", s.lower())
        if stripped == stripped[::-1]:
            return True
        else:
            return False
        