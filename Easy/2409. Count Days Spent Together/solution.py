class Solution:
    def countDaysTogether(self, arriveAlice: str, leaveAlice: str, arriveBob: str, leaveBob: str) -> int:
        days = [0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334]

        a1 = days[int(arriveAlice[0:2]) - 1] + int(arriveAlice[3:5])
        a2 = days[int(leaveAlice[0:2]) - 1] + int(leaveAlice[3:5])
        b1 = days[int(arriveBob[0:2]) - 1] + int(arriveBob[3:5])
        b2 = days[int(leaveBob[0:2]) - 1] + int(leaveBob[3:5])

        start = max(a1, b1)
        end = min(a2, b2)

        return max(0, end - start + 1)
