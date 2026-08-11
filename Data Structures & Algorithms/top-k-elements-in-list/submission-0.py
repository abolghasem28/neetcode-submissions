class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        lag = {}
        freq = [[] for i in range(len(nums) + 1)]
        
        for n in nums:
            lag[n] = 1 + lag.get(n , 0)
        for n, c  in lag.items():
            freq[c].append(n)
        
        result = []
        for i in range(len(freq) - 1, 0, -1):
            for j in freq[i]:
                result.append(j)
                if len(result) == k:
                    return result


