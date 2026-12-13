class Solution {
public:
    bool isValid(string s) {

        if(s.size()%2 != 0){
            return false;
        }
        stack<char> stk;
        for( int i = 0 ; i<s.size(); i++){
            if(s[i] == ']'){

                if( stk.empty() || stk.top() != '[' )
                    return false;
                stk.pop();
            }else if( s[i] == ')'){
                if(stk.empty() || stk.top() != '(')
                    return false;
                stk.pop();
            }else if( s[i] == '}'){
                if( stk.empty() ||stk.top() != '{')
                    return false;
                stk.pop();
            }else{
                stk.push(s[i]);
            }
        }
        return stk.empty();
        
    }
};
