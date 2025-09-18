//
// Created by loxxy on 17.09.2025.
//

#include "../Queue/queue.h"

void Queue::push(int element) {
    pushStack_.push(element);
}

int Queue::pop() {
    if (popStack_.isEmpty()) {
        while (!pushStack_.isEmpty()) {
            popStack_.push(popStack_.pop());
        }
    }

    return popStack_.pop();
}

Node<int>* Queue::front() {
    return popStack_.top();
}

Node<int>* Queue::back() {
    return pushStack_.top();
}

/*int currentMin() {
    return 0;
}*/

bool Queue::isEmpty() {
    return pushStack_.isEmpty() && popStack_.isEmpty();
}