class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        solution = {}
        for i in strs:
            key = tuple(sorted(i))
            if key not in solution:
                solution[key] = []
            solution[key].append(i)
        return list(solution.values())