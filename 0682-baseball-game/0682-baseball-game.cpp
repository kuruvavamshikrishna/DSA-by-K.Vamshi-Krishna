class Solution {
public:
    int calPoints(vector<string>& commands) {
         vector<int>ans;
        
        for(int i = 0; i<commands.size(); i++){
            if(commands[i]=="C"){
                ans.pop_back();
            }
            else if(commands[i]=="D"){
                int temp = ans[ans.size()-1]*2;
                ans.push_back(temp);
            }
            else if(commands[i]=="+"){
                int temp1 = ans[ans.size()-1];
                int temp2 = ans[ans.size()-2];
                ans.push_back(temp1+temp2);
            }
            else{
                ans.push_back(stoi(commands[i]));
            }
            
        }
        return accumulate(ans.begin(),ans.end(),0);

    }
};