#include<SLL.hpp>

int main() {
    SLL<int> sll;
    
    // sll.push_front(1);
    // sll.push_front(2);
    // sll.push_front(3);
    sll.push_back(4);
    sll.push_back(25);
    sll.print();
    std::cout << "\nData At Front: " << sll.pop_front();
    std::cout << "\nData At Front: " << sll.pop_front();
    //std::cout << "\nData At Back: " << sll.pop_back();
    return 0;
}

