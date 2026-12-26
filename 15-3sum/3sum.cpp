class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size() ;

        sort(nums.begin() , nums.end());

        map<int,vector<int> > mp ;
        for(int i =0;i<n;i++){
            mp[nums[i]].push_back(i) ;
        }

        for(auto ele : mp){
            cout <<ele.first <<"----" ; 
            for(auto it : ele.second){
                cout << it <<' ' ; 
            }
            cout <<endl ;
        }

        set<vector<int>> st ; 

        for(int i =0;i<n;i++){
            for(int j =i+1 ;j<n;j++){
                int req = -nums[i]-nums[j] ;
                if(mp.count(req)){
                    vector<int> &arr =mp[req] ;
                    int k = arr[arr.size() -1 ] ;
                    if(k > j ){
                        st.insert({nums[i] , nums[j] , nums[k]});
                    }
                }
            }
        }

        vector<vector<int>> ans ;
        for(auto it : st){
            ans.push_back(it) ;
        }

        return ans ;
    }
};