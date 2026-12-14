class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int n = nums.size() ;
        unordered_map<int , int > mp  ;

        for(int i = 0 ; i < n ;i++){
            mp[nums[i]] = i ; 
        }

        for(int i = 0 ; i < operations.size() ; i++ ){
            int first = operations[i][0] ;
            int sec = operations[i][1] ;
            
            int ind = mp[first] ;
            mp.insert({sec , ind }) ; 
            mp.erase(first) ;

        }

        // for(auto i : mp ){
        //     cout << i.first << i.second << endl ;
        // }

        map<int , int > mpp ; // ind  , value 

        for(auto i : mp ){
            mpp.insert({i.second , i.first }) ; 
        }
        vector<int> ans ;

        for(auto i : mpp){
            ans.push_back(i.second) ; 
        }


        return ans  ; 
        
    }
};