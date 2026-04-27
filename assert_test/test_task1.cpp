#include <cassert>
#include <iostream>
#include "task1.h"

// Тест 1: Движение вперёд
void test_forward_movement() {
    assert(get_broom_holder(5, 0) == 1);
    assert(get_broom_holder(5, 1) == 2);
    assert(get_broom_holder(5, 2) == 3);
    assert(get_broom_holder(5, 3) == 4);
    assert(get_broom_holder(5, 4) == 5);
    std::cout << "[OK] test_forward_movement" << std::endl;
}

// Тест 2: Движение назад
void test_backward_movement() {
    assert(get_broom_holder(5, 5) == 4);
    assert(get_broom_holder(5, 6) == 3);
    assert(get_broom_holder(5, 7) == 2);
    assert(get_broom_holder(5, 8) == 1);
    std::cout << "[OK] test_backward_movement" << std::endl;
}

// Тест 3: Крайние случаи
void test_edge_cases() {
    assert(get_broom_holder(1, 0) == 1);
    assert(get_broom_holder(1, 100) == 1);
    assert(get_broom_holder(2, 0) == 1);
    assert(get_broom_holder(2, 1) == 2);
    assert(get_broom_holder(2, 2) == 1);
    std::cout << "[OK] test_edge_cases" << std::endl;
}

int main() {
    std::cout << "Testing Task 1 with assert" << std::endl;
    test_forward_movement();
    test_backward_movement();
    test_edge_cases();
    std::cout << "All tests passed!" << std::endl;
    return 0;
}