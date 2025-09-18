//
// Created by loxxy on 17.09.2025.
//

#ifndef HW2_STACK_H
#define HW2_STACK_H

template<typename T>
struct Node {
    T data_;
    Node* next_;
    Node(T data) : data_(data), next_(nullptr) {}
};

template<typename T>
class Stack {
private:
    Node<T>* head_ = nullptr;
    //Stack();

public:
    bool isEmpty() {
        return head_ == nullptr;
    }

    void push(T element) {
        Node<T>* new_head = new Node<T>(element);
        new_head->next_ = head_;
        head_ = new_head;
    }

    T pop() {
        Node<T>* temp = head_;
        T res = head_->data_;
        head_ = head_->next_;
        delete temp;
        return res;
    }

    Node<T>* top() {
        return head_;
    }
};


#endif //HW2_STACK_H