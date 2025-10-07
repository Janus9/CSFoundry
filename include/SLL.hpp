#ifndef SLL_HPP
#define SLL_HPP

#include<Common.hpp>
#include<Node.hpp>

class SLL {
    private:
        Node* head;
        size_t length;
    public:
        SLL();
        ~SLL();

        void push_front(int);
        void push_back(int);

        int pop_at();
        int pop_back();
        int pop_front();

        size_t get_length();

        int log(const std::string);    
};

#endif