class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n = operations.size();
        vector<int>res;
        int sum = 0;
        for(int i=0;i<n;i++){
            if(operations[i]!="D" && operations[i]!="+"
            && operations[i]!="C"){
                res.push_back(stoi(operations[i]));
            }
            else{
                if(operations[i] == "+"){
                    int top = res.back();
                    res.pop_back();
                    int newTop = top + res.back();
                    res.push_back(top);
                    res.push_back(newTop);
                }
                else if(operations[i] == "D"){
                    res.push_back(2*res.back());
                }
                else{
                    res.pop_back();
                }
            }
        }
    sum = accumulate(res.begin(),res.end(),0);
    return sum;
    }
};