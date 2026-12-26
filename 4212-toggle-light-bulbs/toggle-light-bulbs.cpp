class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size() ;
        sort(bulbs.begin() , bulbs.end());
        vector<int> ans ; 
        int i = 0 ;

        while(i < n ){
            int cnt = 1 ;
            while(i < n-1 && bulbs[i] == bulbs[i+1]){
                cnt++ ;
                i++ ; 
            }

            if(cnt % 2 != 0 ){
                ans.push_back(bulbs[i]) ;
            }
            i++ ;
        }
        return ans ;
    }
};