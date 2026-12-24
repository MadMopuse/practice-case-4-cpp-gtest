#pragma once
#include <optional>

// pop удаляет и возвращает элемент или std::nullopt для пустой структуры.
class Queue {
public:
    void push(int value);
    std::optional<int> pop(); // Первый в очереди
};

class Heap {
public:
    void push(int value);
    std::optional<int> pop(); // Максимум
};

class BinaryTree {
public:
    void push(int value);
    std::optional<int> pop(); // Корень
    bool search(int value) const;
};
