class Solution:
    def reverseNumber(self, n):
        rev = 0
        while n > 0:
            rev = rev * 10 + n % 10
            n //= 10
        print(rev)
n = int(input("enter the number:"))
S = Solution()
S.reverseNumber(n)

