class Solution:
    def maximumWealth(self, accounts: list[list[int]]) -> int:
        richest=0
        for customer in accounts:
            richest = max(richest, sum(customer))

        return richest    
        