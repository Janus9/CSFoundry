/*
* /name 
* 	-> SLL.hpp
* /summary
*	-> Class declarations + definitions for a Single Linked List data structure include push,pop,peek, and print/log using template types.
*
* /requirements
	-> A SLL requires a Node class to hold data and a pointer to the next Node for linking.
	
 /description
	-> A Single Linked List (SLL) is a dynamic datastructure for a list of elements. Unlike an array, a SLL's memory lives on the heap, and is thus dynamic and very expandable.
*/

#ifndef SLL_HPP
#define SLL_HPP

#include<Common.hpp>
#include<Node.hpp>

template <typename T>
class SLL {
    private:
        Node<T>* head;
        size_t length;
    public:
        // Default Constructor
        SLL() {
            head = nullptr;
            length = 0;
        }
        
        // Default Destructor
        ~SLL() {
            Node<T>* cur = head;
            while (cur != nullptr) {
                Node<T>* next = cur->next;
                delete cur;
                cur = next;
            }
            head = nullptr;
        }          

        // Push element to front of SLL
        void push_front(T data) {
            Node<T>* newNode = new Node<T>(data);
            newNode->next = head;
            head = newNode;
        }

        // Push element to back of SLL
        void push_back(T data) {
            Node<T>* newNode = new Node<T>(data);
            if (head == nullptr) {
                newNode->next = head;
                head = newNode;
            } else {
                Node<T>* cur = head;
                while (cur->next != nullptr) {
                    cur = cur->next;
                }
                cur->next = newNode;
            }
        }

        // Get element at front of SLL
        T peek_front() {
            if (head == nullptr) {
                throw std::runtime_error("peek_front called on empty SLL");
            }
            return head->data;
        }

        // Get element at back of SLL
        T peek_back() {
            if (head == nullptr) {
                throw std::runtime_error("peek_back called on empty SLL");
            }
            Node<T>* cur = head;
            while (cur->next != nullptr) {
                cur = cur->next;
            }
            return cur->data;
        }

        // Removes element at front and returns it
        T pop_front() {
            // Case 0 :: Node nodes
            if (head == nullptr) {
                throw std::runtime_error("peek_front called on empty SLL");
            }

            // Case 1 :: One node
            Node<T>* cur = head;
            T data = cur->data;
            head = head->next;
            delete cur;
            cur = nullptr;
            return data;
        }

        // Removes element at back and returns it
        T pop_back() {
            // Case 0 :: No nodes
            if (head == nullptr) {
                throw std::runtime_error("peek_front called on empty SLL");
            }

            // Case 1 :: One node
            if (head->next == nullptr) {
                T data = head->data;
                delete head;
                head = nullptr;
                return data;
            }
            
            // Case 2 :: Two+ nodes
            Node<T>* cur = head;
            while (cur->next->next != nullptr) {
                cur = cur->next;
            }
            T data = cur->next->data;
            delete cur->next;
            cur->next = nullptr;
            return data;
        }

        // Returns length of SLL
        size_t get_length() {
            return get_length;
        }

        // Prints contents of SLL to a log file at a given location
        int log(const std::string fileName) {
            std::ofstream log(fileName, std::ios::app);
            if (!log) {
                std::cerr << "Error: could not open logfile.\n";
                return -1;
            }
            if (head == nullptr) {
                log << "nullptr";
            } else {
                Node<T>* cur = head;
                while(cur != nullptr) {
                    log << "[" << cur->data << "] -> ";
                    cur = cur->next;
                    log << "nullptr";
                }
            }  
        }

        // Prints contents of SLL to Console 
        void print() {
            if (head == nullptr) {
                std::cout << "nullptr";
            } else {
                Node<T>* cur = head;
                while(cur != nullptr) {
                    std::cout << "[" << cur->data << "] -> ";
                    cur = cur->next;
                }
                std::cout << "nullptr";
            }   
        } 
};

#endif