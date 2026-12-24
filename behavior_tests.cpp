#include "structures.h"
#include <gtest/gtest.h>

TEST(Queue, PushPreservesDuplicates) {
    Queue queue;
    queue.push(-2);
    queue.push(-2);
    EXPECT_EQ(queue.pop(), -2);
    EXPECT_EQ(queue.pop(), -2);
    EXPECT_EQ(queue.pop(), std::nullopt);
}

TEST(Queue, PopRespectsArrivalOrder) {
    Queue queue;
    EXPECT_EQ(queue.pop(), std::nullopt);
    queue.push(4);
    queue.push(9);
    EXPECT_EQ(queue.pop(), 4);
    queue.push(0);
    EXPECT_EQ(queue.pop(), 9);
    EXPECT_EQ(queue.pop(), 0);
    EXPECT_EQ(queue.pop(), std::nullopt);
}

TEST(Heap, PushUpdatesMaximum) {
    Heap heap;
    heap.push(-3);
    heap.push(-1);
    EXPECT_EQ(heap.pop(), -1);
    heap.push(0);
    EXPECT_EQ(heap.pop(), 0);
    EXPECT_EQ(heap.pop(), -3);
}

TEST(Heap, PopReturnsMaximaIncludingDuplicates) {
    Heap heap;
    EXPECT_EQ(heap.pop(), std::nullopt);
    heap.push(4);
    heap.push(9);
    heap.push(2);
    heap.push(9);
    EXPECT_EQ(heap.pop(), 9);
    EXPECT_EQ(heap.pop(), 9);
    EXPECT_EQ(heap.pop(), 4);
    EXPECT_EQ(heap.pop(), 2);
    EXPECT_EQ(heap.pop(), std::nullopt);
}

TEST(BinaryTree, PushKeepsExistingValues) {
    BinaryTree tree;
    tree.push(4);
    tree.push(-1);
    tree.push(9);
    EXPECT_TRUE(tree.search(4));
    EXPECT_TRUE(tree.search(-1));
    EXPECT_TRUE(tree.search(9));
}

TEST(BinaryTree, PopHandlesEmptyAndSingleNode) {
    BinaryTree tree;
    EXPECT_EQ(tree.pop(), std::nullopt);
    tree.push(0);
    EXPECT_EQ(tree.pop(), 0);
    EXPECT_FALSE(tree.search(0));
    EXPECT_EQ(tree.pop(), std::nullopt);
}

TEST(BinaryTree, PopRemovesRootAndPreservesChildren) {
    BinaryTree tree;
    tree.push(4);
    tree.push(9);
    tree.push(2);
    EXPECT_EQ(tree.pop(), 4);
    EXPECT_FALSE(tree.search(4));
    EXPECT_TRUE(tree.search(9));
    EXPECT_TRUE(tree.search(2));
}

TEST(BinaryTree, SearchHandlesMissingAndNestedValues) {
    BinaryTree tree;
    EXPECT_FALSE(tree.search(3));
    tree.push(5);
    tree.push(2);
    tree.push(3);
    EXPECT_FALSE(tree.search(4));
    EXPECT_TRUE(tree.search(3));
    EXPECT_TRUE(tree.search(3));
}
