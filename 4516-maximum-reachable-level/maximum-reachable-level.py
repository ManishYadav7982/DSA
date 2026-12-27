class Solution:
    def maxLevel(self, x: int, fastRate: int, slowRate: int, t: int) -> int:

        while x < 70 and t-fastRate >=0 :
            x= x+1
            t = t - fastRate 

        while t >0 and t-slowRate >= 0 and x < 100:
            x = x+1 
            t = t-slowRate
        

        return x 