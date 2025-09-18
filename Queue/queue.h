//
// Created by loxxy on 17.09.2025.
//

#ifndef HW2_QUEUE_H
#define HW2_QUEUE_H

#include "../Stack/stack.h"

class Queue {
private:
    Stack<int> pushStack_;
    Stack<int> popStack_;

public:
    void push(int element);
    int pop( );
    Node<int>* front( );
    Node<int>* back();
    //int currentMin();

    bool isEmpty();
};


#endif //HW2_QUEUE_H