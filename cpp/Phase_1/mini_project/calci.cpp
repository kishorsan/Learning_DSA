#include <iostream>
#include <stack>

int main() {
    std::stack<int> history;
    std::stack<int> redo;
    int current = 0;

    while (true) {
        std::cout << "\nCurrent value " << current << "\n";
        std::cout << "Enter Command ( +5 | undo | redo | exit)\n";
        std::string cmd;
        std::cin >> cmd;

        if (cmd == "undo"){
            
        } else if (cmd == "redo") {

        } else if (cmd == "exit") {

        } else {

        }
    }
    return 0;
}