#include "structures.h"
#include <gtest/gtest.h>
#include <type_traits>

TEST(QueueInterface, push) {
    using Signature = void (Queue::*)(int);
    EXPECT_TRUE((std::is_same_v<decltype(&Queue::push), Signature>));
}

TEST(QueueInterface, pop) {
    using Signature = std::optional<int> (Queue::*)();
    EXPECT_TRUE((std::is_same_v<decltype(&Queue::pop), Signature>));
}

TEST(HeapInterface, push) {
    using Signature = void (Heap::*)(int);
    EXPECT_TRUE((std::is_same_v<decltype(&Heap::push), Signature>));
}

TEST(HeapInterface, pop) {
    using Signature = std::optional<int> (Heap::*)();
    EXPECT_TRUE((std::is_same_v<decltype(&Heap::pop), Signature>));
}

TEST(BinaryTreeInterface, push) {
    using Signature = void (BinaryTree::*)(int);
    EXPECT_TRUE((std::is_same_v<decltype(&BinaryTree::push), Signature>));
}

TEST(BinaryTreeInterface, pop) {
    using Signature = std::optional<int> (BinaryTree::*)();
    EXPECT_TRUE((std::is_same_v<decltype(&BinaryTree::pop), Signature>));
}

TEST(BinaryTreeInterface, search) {
    using Signature = bool (BinaryTree::*)(int) const;
    EXPECT_TRUE((std::is_same_v<decltype(&BinaryTree::search), Signature>));
}
