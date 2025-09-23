//
// Created by loxxy on 17.09.2025.
//

#ifndef HW2_QUEUE_H
#define HW2_QUEUE_H

#include "../Stack/stack.h"

template <typename T>
class Queue {
private:
    Stack<T> pushStack_;
    Stack<T> popStack_;

public:
    void push(T element) {
        pushStack_.push(element);
    }

    T pop( ) {
        if (this->isEmpty()) {
            throw std::runtime_error("Queue is empty");
        }

        if (popStack_.isEmpty()) {
            while (!pushStack_.isEmpty()) {
                popStack_.push(pushStack_.pop());
            }
        }

        return popStack_.pop();
    }

    Node<T>* front( ) {
        if (isEmpty()) {
            throw std::runtime_error("Queue is empty");
        }

        if (popStack_.isEmpty()) {
            return pushStack_.bottom();
        }
        return popStack_.top();
    }

    Node<T>* back() {
        if (isEmpty()) {
            throw std::runtime_error("Queue is empty");
        }

        if (pushStack_.isEmpty()) {
            return popStack_.bottom();
        }
        return pushStack_.top();
    }

    T currentMin() {
        if (isEmpty()) {
            throw std::runtime_error("Queue is empty");
        }

        if (popStack_.isEmpty()) {
            return pushStack_.getMin();
        } else if (pushStack_.isEmpty()) {
            return popStack_.getMin();
        }

        return std::min(pushStack_.getMin(), popStack_.getMin());
    }

    bool isEmpty() {
        return popStack_.isEmpty() && pushStack_.isEmpty();
    }
};


#endif //HW2_QUEUE_H