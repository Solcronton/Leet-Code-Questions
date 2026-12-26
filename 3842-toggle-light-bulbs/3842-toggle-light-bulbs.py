class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        d = {}

        for i in bulbs:
            if i in d:
                d[i] += 1
            else:
                d[i] = 1

        n = []

        for i in d:
            if d[i] % 2 != 0:
                n.append(i)

        n.sort()
        return n