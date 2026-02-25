class Solution:
    def isPalindrome(self, n):
        org = n
        rev = 0
        while n > 0:
            rev = rev * 10 + n % 10
            n //= 10
        print("true" if rev == org else "false")
        print(rev)
        
n = int(input("enter the number:"))
S = Solution()
S.isPalindrome(n)