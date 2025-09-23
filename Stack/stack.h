//
// Created by loxxy on 17.09.2025.
//

#ifndef HW2_STACK_H
#define HW2_STACK_H
#include <algorithm>
#include <stdexcept>
#include <iostream>

template<typename T>
struct Node {
    T data_;
    T min_;
    Node* next_;
    explicit Node(T data) : data_(data), min_(data), next_(nullptr) {}
};

template<typename T>
class Stack {
private:
    Node<T>* head_ = nullptr;

public:
    T getMin() {
        if (isEmpty()) {
            throw std::runtime_error("Stack is empty");
        }

        return head_->min_;
    }

    bool isEmpty() {
        return head_ == nullptr;
    }

    void push(T element) {
        Node<T>* new_head = new Node<T>(element);
        new_head->next_ = head_;
        head_ = new_head;

        if (head_->next_ == nullptr || head_->next_->min_ > element) {
            head_->min_ = element;
        } else {
            head_->min_ = head_->next_->min_;
        }
    }

    T pop() {
        if (head_ == nullptr) {
            throw std::runtime_error("Stack is empty");
        }

        Node<T>* temp = head_;
        T res = head_->data_;
        head_ = head_->next_;
        delete temp;
        return res;
    }

    Node<T>* top() {
        if (isEmpty()) {
            throw std::runtime_error("Stack is empty");
        }

        return head_;
    }

    Node<T>* bottom() {
        if (isEmpty()) {
            throw std::runtime_error("Stack is empty");
        }

        Node<T>* temp = head_;
        while (temp->next_ != nullptr) {
            temp = temp->next_;
        }
        return temp;
    }
};


#endif //HW2_STACK_H