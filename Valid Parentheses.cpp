#include <iostream>
#include<stack>
using namespace std;
void printStack(stack<char> s){
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}
bool isValid(string s) {
        stack<char> stack;
        for(int i = 0 ; i < s.length() ; i++){
            	if(s[i] == '(' || s[i] == '[' || s[i] == '{'){
                stack.push(s[i]);
            	}
            if(s[i] == ')' || s[i] == ']' || s[i] == '}'){
				
				if(stack.empty() ){
					cout<< "stack rong\n";
					return false;
				} 
				
				char check = stack.top();
				
				switch(s[i]){
					case '}':
		            	if(check != '{'){
		            		return false ;
						}
						break;
					case ']':
		            	if(check != '['){
		            		return false ;
						}
						break;
					case ')':
		            	if(check != '('){
		            		return false ;
						}
						break;
				}
				stack.pop() ;     
	    	}
        }
        printStack(stack);
        return stack.empty(); 
}


int main(){
	string a;
	cout<<"nhap vao chuoi ki tu: ";
	cin >> a;
	if(isValid(a)){
		cout<<"dung";
	}else{
		cout<<"sai";
	}
		
}
