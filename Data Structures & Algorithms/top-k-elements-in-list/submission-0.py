import heapq
class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        mp={}
        for i in nums:
            mp[i]=mp.get(i,0)+1
        pq=[]
        for num,freq in mp.items():
            heapq.heappush(pq,(freq,num))
            if len(pq)>k:
                heapq.heappop(pq)
        ans=[]
        while pq:
            ans.append(heapq.heappop(pq)[1])
        return ans