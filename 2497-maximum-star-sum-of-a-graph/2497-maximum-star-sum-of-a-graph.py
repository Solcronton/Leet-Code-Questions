class Solution:
    def maxStarSum(self, vals: list[int], edges: list[list[int]], k: int) -> int:

        graph = [[] for _ in range(len(vals))]

        for u, v in edges:
            graph[u].append(vals[v])
            graph[v].append(vals[u])

        ans = max(vals)

        for i in range(len(vals)):
            neighbors = sorted(graph[i], reverse=True)

            curr = vals[i]

            for j in range(min(k, len(neighbors))):
                if neighbors[j] <= 0:
                    break

                curr += neighbors[j]

            ans = max(ans, curr)

        return ans