class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size() ;
        
        unordered_map<char ,int> mp;

        for(auto ch : s){
            mp[ch]++  ;
        }
        priority_queue<int , vector<int> , greater<int>> pq ;

        for(auto ele : mp){
            // cout << ele.first << ' ' << ele.second <<endl ; 
            pq.push(ele.second) ;         
        }
        int remove = 0 ;

        while(pq.size() > k ){
            remove += pq.top() ;
            pq.pop() ;
        }
        return remove ; 
        

 
        
         

    }
};