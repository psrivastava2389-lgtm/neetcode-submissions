class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> operands;
        for(string i:tokens){
            int result=0;
            try{
                result=stoi(i);
            }
            catch(const invalid_argument){
                char op=i.front();
                switch(op){
                    case '+':
                    result+=operands.top();
                    operands.pop();
                    result+=operands.top();
                    operands.pop();
                    break;

                    case '-':
                    result-=operands.top();
                    operands.pop();
                    result+=operands.top();
                    operands.pop();
                    break;

                    case '*':
                    result=1;
                    result*=operands.top();
                    operands.pop();
                    result*=operands.top();
                    operands.pop();
                    break;

                    case '/':
                    result=1;
                    int a=operands.top();
                    operands.pop();
                    result*=operands.top();
                    result/=a;
                    operands.pop();
                    break;
                    


                }


            }

            operands.push(result);
        }

        return operands.top();

        

        

        


        
        
    }
};
