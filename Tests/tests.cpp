#include "../Queue/queue.h"
#include <iostream>

int runStackTests() {
    std::cout << "STACK TESTS:\n";

    Stack<int> stack;

    // .push() and .pop() test
    stack.push(1);
    stack.push(2);
    stack.push(3);

    size_t popped = 0;
    while (!stack.isEmpty()){ stack.pop(); popped++; }

    if (popped == 3) { std::cout << "Test 1: PASSED\n"; }
    else { std::cout << "Test 1: FAILED\n"; return 1; }

    // .top() test
    stack.push(2);
    stack.push(1);
    stack.push(4);
    if (stack.top()->data_ == 4) { std::cout << "Test 2: PASSED\n"; }
    else { std::cout << "Test 2: FAILED\n"; return 1; }
    stack.pop();
    stack.pop();

    // .isEmpty() test
    if (stack.isEmpty()) { std::cout << "Test 3: FAILED\n"; }
    stack.pop();
    if (stack.isEmpty()) { std::cout << "Test 3: PASSED\n"; }
    else { std::cout << "Test 3: FAILED\n"; return 1; }

    // .getMin() test
    stack.push(5);
    if (stack.getMin() != 5) { std::cout << "Test 4: FAILED\n"; return 1; }
    stack.push(6);
    if (stack.getMin() != 5) { std::cout << "Test 4: FAILED\n"; return 1; }
    stack.push(-68);
    if (stack.getMin() != -68) { std::cout << "Test 4: FAILED\n"; return 1; }
    else { std::cout << "Test 4: PASSED\n"; }

    return 0;
}

int runQueueTests() {
    std::cout << "QUEUE TESTS:\n";

    Queue<int> queue;

    // .push() and .pop tests
    // test 1
    queue.push(25);
    queue.push(31);
    queue.push(-6);

    size_t popped = 0;
    while (!queue.isEmpty()){ queue.pop(); popped++; }

    if (popped == 3) { std::cout << "Test 1: PASSED\n"; }
    else { std::cout << "Test 1: FAILED\n"; return 1; }

    // test 2
    queue.push(-987);
    queue.push(12);
    queue.pop();
    queue.push(69);
    queue.pop();
    queue.pop();

    if (queue.isEmpty()) { std::cout << "Test 2: PASSED\n"; }
    else { std::cout << "Test 2: FAILED\n"; return 1; }

    // .front() tests
    // test 3
    queue.push(87);
    if (queue.front()->data_ == 87) { std::cout << "Test 3: PASSED\n"; }
    else { std::cout << "Test 3: FAILED\n"; return 1; }
    queue.pop();

    // test 4
    queue.push(55);
    queue.push(-5);
    queue.push(555);
    if (queue.front()->data_ == 55) { std::cout << "Test 4: PASSED\n"; }
    else { std::cout << "Test 4: FAILED\n"; return 1; }
    while (!queue.isEmpty()) { queue.pop(); }

    // .back() tests
    // test 3
    queue.push(99);
    if (queue.front()->data_ == 99) { std::cout << "Test 5: PASSED\n"; }
    else { std::cout << "Test 5: FAILED\n"; return 1; }
    queue.pop();

    // test 4
    queue.push(-68);
    queue.push(-343);
    queue.push(1);
    if (queue.back()->data_ == 1) { std::cout << "Test 6: PASSED\n"; }
    else { std::cout << "Test 6: FAILED\n"; return 1; }
    while (!queue.isEmpty()) { queue.pop(); }

    // .currentMin() test
    queue.push(5);
    if (queue.currentMin() != 5) { std::cout << "Test 7: FAILED\n"; return 1; }
    queue.push(6);
    if (queue.currentMin() != 5) { std::cout << "Test 7: FAILED\n"; return 1; }
    queue.push(-68);
    if (queue.currentMin() != -68) { std::cout << "Test 7: FAILED\n"; return 1; }
    queue.pop();
    if (queue.currentMin() != -68) { std::cout << "Test 7: FAILED\n"; return 1; }
    std::cout << "Test 7: PASSED\n";

    return 0;
}

int runTests() {
    int stackTestResult = runStackTests();
    std::cout << "=================\n";
    int queueTestResult = runQueueTests();
    return stackTestResult + queueTestResult;
}

int main() {
    if (runTests() == 0) {
        std::cout << "=================\n";
        std::cout << "ALL TESTS PASSED.\n";
    } else {
        std::cout << "=================\n";
        std::cout << "TESTS FAILED.\n";
    }

    return 0;
}