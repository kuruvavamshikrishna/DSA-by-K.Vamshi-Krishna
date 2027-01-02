class Solution {
public:
    string predictPartyVictory(string lineup) {
        queue<int>q1,q2;
        int n = lineup.size();
        for(int i = 0; i<lineup.size(); i++){
            if(lineup[i]=='D') q1.push(i);
            else q2.push(i);
        }
        
        while(q1.size()>0 && q2.size()>0){
            if(q1.front()<q2.front()){
                int temp = q1.front();
                q1.pop();
                q2.pop();
                q1.push(temp+n);
            }
            else{
                int temp1 = q2.front();
                q1.pop();
                q2.pop();
                q2.push(temp1+n);
            }
        }
        if(q1.size() > q2.size()){
            return "Dire";
        }else return "Radiant";
    }
};