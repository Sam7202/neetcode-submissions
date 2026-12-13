class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> s;
        for(int i = 0; i<tokens.size() ;i++){
            s.push(tokens[i]);
            if(tokens[i]!="+" && tokens[i]!="-" && tokens[i]!="*" && tokens[i]!="/"){

            }
            else{
                string act = s.top();
                s.pop();
                int op2 = atoi(s.top().c_str());
                s.pop();
                int op1 =  atoi(s.top().c_str());
                s.pop();
            
                if( act == "+"){
                s.push(to_string(op1+op2));
                }else if( act == "-"){
                    s.push(to_string(op1-op2));
                }else if( act == "*"){
                    s.push(to_string(op1*op2));
                }else{
                    s.push(to_string(op1/op2));
                }
            }
        }
        return stoi(s.top());
    }
};
