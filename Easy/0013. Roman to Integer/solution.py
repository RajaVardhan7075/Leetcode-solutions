class Solution:
    def romanToInt(self, s: str) -> int:
        total = 0
        length = len(s)

        for i in range(length):
            if s[i] == 'I':
                current = 1
            elif s[i] == 'V':
                current = 5
            elif s[i] == 'X':
                current = 10
            elif s[i] == 'L':
                current = 50
            elif s[i] == 'C':
                current = 100
            elif s[i] == 'D':
                current = 500
            else:
                current = 1000

            if i + 1 < length:
                if s[i + 1] == 'I':
                    next_val = 1
                elif s[i + 1] == 'V':
                    next_val = 5
                elif s[i + 1] == 'X':
                    next_val = 10
                elif s[i + 1] == 'L':
                    next_val = 50
                elif s[i + 1] == 'C':
                    next_val = 100
                elif s[i + 1] == 'D':
                    next_val = 500
                else:
                    next_val = 1000
            else:
                next_val = 0

            if current < next_val:
                total -= current
            else:
                total += current

        return total
