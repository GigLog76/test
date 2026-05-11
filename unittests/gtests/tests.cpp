#include <gtest/gtest.h>
#include "task3.h"
#include "task4.h"
#include "task5.h"
#include "task6.h"
#include "task7.h"
#include "task8.h"

// 3
TEST(Task3Test, correct_equation) {
    EXPECT_EQ(task3("x=3"), "x=3");
}

TEST(Task3Test, infinite_solutions) {
    EXPECT_EQ(task3("3=3"), "Infinite");
}

TEST(Task3Test, no_solution) {
    EXPECT_EQ(task3("x+1=x+2"), "NO");
}

TEST(Task3Test, negative_root) {
    EXPECT_EQ(task3("-x=5"), "x=-5");
}

TEST(Task3Test, non_integer_solution) {
    EXPECT_EQ(task3("2x=3"), "NO");
}

// 4
TEST(Task4Test, basic_wrap) {
    std::vector<std::string> times = {"00:00", "23:59"};
    EXPECT_EQ(minTimeDifference(times), 1); 
}

TEST(Task4Test, several_times) {
    std::vector<std::string> times = {"12:00", "12:30", "13:00"};
    EXPECT_EQ(minTimeDifference(times), 30);
}

TEST(Task4Test, wrap_around) {
    std::vector<std::string> times = {"01:00", "23:00"};
    EXPECT_EQ(minTimeDifference(times), 120); 
}

TEST(Task4Test, single_time) {
    std::vector<std::string> times = {"12:00"};
    EXPECT_EQ(minTimeDifference(times), -1); 
}

// 5
TEST(Task5Test, start_is_target) {
    EXPECT_TRUE(canReach(1, 1));
}

TEST(Task5Test, reachable_simple) {
    EXPECT_TRUE(canReach(2, 1));  
    EXPECT_TRUE(canReach(1, 2));  
}

TEST(Task5Test, reachable_powers) {
    EXPECT_TRUE(canReach(64, 1));
    EXPECT_TRUE(canReach(1, 64));
}

TEST(Task5Test, unreachable) {
    EXPECT_FALSE(canReach(3, 3));
}

// 6
TEST(Task6Test, simple_sum) {
    EXPECT_EQ(evaluateExpression("1+2"), 3);
}

TEST(Task6Test, simple_sub) {
    EXPECT_EQ(evaluateExpression("10-3"), 7);
}

TEST(Task6Test, unary_minus) {
    EXPECT_EQ(evaluateExpression("-5+3"), -2);
    EXPECT_EQ(evaluateExpression("--1"), 1);
}

TEST(Task6Test, parentheses) {
    EXPECT_EQ(evaluateExpression("(1+2)-3"), 0);
    EXPECT_EQ(evaluateExpression("-(1+2)"), -3);
}

TEST(Task6Test, with_spaces) {
    EXPECT_EQ(evaluateExpression(" 10 - ( 2 + 3 ) "), 5);
}

// 7
TEST(Task7Test, zero) {
    EXPECT_EQ(countWithoutConsecutiveOnes(0), 1); 
}

TEST(Task7Test, small_numbers) {
    EXPECT_EQ(countWithoutConsecutiveOnes(1), 2); 
    EXPECT_EQ(countWithoutConsecutiveOnes(2), 3); 
    EXPECT_EQ(countWithoutConsecutiveOnes(3), 3); 
}

TEST(Task7Test, known_sequence) {
    EXPECT_EQ(countWithoutConsecutiveOnes(4), 4); 
    EXPECT_EQ(countWithoutConsecutiveOnes(5), 5); 
    EXPECT_EQ(countWithoutConsecutiveOnes(10), 8);
}

// 8
TEST(Task8Test, rectangle_with_internal) {
    std::vector<std::pair<int,int>> pts = {{0,0}, {0,2}, {2,0}, {2,2}, {1,1}};
    auto hull = convexHullPoints(pts);
    EXPECT_EQ(hull.size(), 4); 
}

TEST(Task8Test, collinear_points) {
    std::vector<std::pair<int,int>> pts = {{0,0}, {1,0}, {2,0}, {2,1}};
    auto hull = convexHullPoints(pts);
    EXPECT_EQ(hull.size(), 3); 
}

TEST(Task8Test, single_point) {
    std::vector<std::pair<int,int>> pts = {{5,5}};
    auto hull = convexHullPoints(pts);
    EXPECT_EQ(hull.size(), 1);
}

TEST(Task8Test, all_collinear) {
    std::vector<std::pair<int,int>> pts = {{0,0}, {1,1}, {2,2}};
    auto hull = convexHullPoints(pts);

    EXPECT_EQ(hull.size(), 2);
}


int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}