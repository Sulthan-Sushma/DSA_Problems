class Solution:
    def countDigit(self, n):
        c = 0
        while n > 0:
            c += 1
            n //= 10
        print(c)

n = int(input("Enter the number:"))
S = Solution()
S.countDigit(n)