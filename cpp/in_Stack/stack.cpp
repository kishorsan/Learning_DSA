#include <iostream>
#include <stack>

void print(std::stack<int> s){
    while(!s.empty()){
        std::cout << s.top() << " ";
        s.pop();
    }
    std::cout << '\n';
}

void print(std::stack<std::string> s){
    while(!s.empty()){
        std::cout << s.top() << " ";
        s.pop();
    }
}

int main(){
    std::stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    print(s);
    s.pop();
    print(s);
    
    std::stack<std::string> s1;
    s1.push("Rajahuli");
    s1.push("Kanini");
    print(s1);

    // std::cout << s << "\nStack Contents "; 
    return 0;
}