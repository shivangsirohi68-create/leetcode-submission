class Solution {
public:
bool ispalindrome(int left ,int right,string s){
    while(left<right){
        if(s[left]!=s[right]) return false;
        else{ left++;
        right--;}
       
    }
     return true;

}
  void backtracking(string s, vector<string>& curr,int index, vector<vector<string>>& result){
    if(index==s.size()){
         result.push_back(curr);
         return;}

    for(int i=index; i<s.size(); i++){
        if(ispalindrome(index,i,s)){
            curr.push_back(s.substr(index,i-index+1));
            backtracking(s,curr,i+1,result);
            curr.pop_back();
        }
    }
  }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> result;
       vector<string> curr;
        backtracking(s,curr,0,result);

        return result;
        
    }
};