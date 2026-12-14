class Solution {
public:
    string frequencySort(string s) {


     unordered_map<char,int> freq;

     for(char ch: s){
        freq[ch]++;
     }   

     priority_queue<pair<int, char>> pq;
     string ans="";

     for(auto& [ch, v]: freq){
        pq.push({v, ch});
     }

     while(!pq.empty()){
        
        ans = ans + string( pq.top().first,pq.top().second );
        pq.pop();

     }

     return ans;
    }
};