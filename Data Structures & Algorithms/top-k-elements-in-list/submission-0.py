class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        totalDict = {}
        for num in nums:
            if num not in totalDict:
                totalDict[num] = 1
            else:
                totalDict[num] += 1

        tempDict = totalDict.copy()
        topK = []
        for i in range(k):
            temp = max(tempDict, key=tempDict.get)
            del tempDict[temp]
            topK.append(temp)
        return topK