#include <gtest/gtest.h>
#include <vector>
#include <algorithm>
#include "bubble_sort.h"

// TESTUL 1: Vector deja sortat crescător

TEST(BubbleSortTest, VectorDejaSortat) {
    std::vector<int> v = {1, 2, 3, 4, 5};
    std::vector<int> expected = {1, 2, 3, 4, 5};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}

// TESTUL 2: Vector sortat descrescător

TEST(BubbleSortTest, VectorDescrescator) {
    std::vector<int> v = {5, 4, 3, 2, 1};
    std::vector<int> expected = {1, 2, 3, 4, 5};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}

// TESTUL 3: Vector aleator

TEST(BubbleSortTest, VectorAleator) {
    std::vector<int> v = {3, 7, 1, 9, 2, 5};
    std::vector<int> expected = {1, 2, 3, 5, 7, 9};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}

// TESTUL 4: Vector cu duplicate

TEST(BubbleSortTest, VectorCuDuplicate) {
    std::vector<int> v = {3, 1, 3, 2, 1, 2};
    std::vector<int> expected = {1, 1, 2, 2, 3, 3};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}


// TESTUL 5: Vector cu un singur element

TEST(BubbleSortTest, VectorUnElement) {
    std::vector<int> v = {42};
    std::vector<int> expected = {42};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}


// TESTUL 6: Vector gol

TEST(BubbleSortTest, VectorGol) {
    std::vector<int> v = {};
    std::vector<int> expected = {};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}

// TESTUL 7: Vector cu două elemente

TEST(BubbleSortTest, VectorDouaElemente) {
    std::vector<int> v = {2, 1};
    std::vector<int> expected = {1, 2};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}


// TESTUL 8: Vector cu numere negative

TEST(BubbleSortTest, VectorCuNegative) {
    std::vector<int> v = {-3, 5, -1, 0, 2};
    std::vector<int> expected = {-3, -1, 0, 2, 5};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}


// TESTUL 9: Test cu double (verifică template-ul)

TEST(BubbleSortTest, VectorCuDouble) {
    std::vector<double> v = {3.5, 1.2, 4.8, 2.1};
    std::vector<double> expected = {1.2, 2.1, 3.5, 4.8};
    
    bubbleSort(v);
    
    EXPECT_EQ(v, expected);
}