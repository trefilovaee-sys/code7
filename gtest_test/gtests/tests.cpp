#include <gtest/gtest.h>
#include "task3.h"
#include "task4.h"
#include "task5.h"
#include "task6.h"
#include "task7.h"
#include "task8.h"

TEST(Task3_Equation, simple_solution) {
    EXPECT_EQ(solve_linear_equation("x=5"), "x=5");
    EXPECT_EQ(solve_linear_equation("2x=10"), "x=5");
    EXPECT_EQ(solve_linear_equation("x+2=5"), "x=3");
}

TEST(Task3_Equation, complex_solution) {
    EXPECT_EQ(solve_linear_equation("x+2x+1-2=6+x-1"), "x=3");
    EXPECT_EQ(solve_linear_equation("3x+5=2x+10"), "x=5");
    EXPECT_EQ(solve_linear_equation("x+3=2x+1"), "x=2");
}

TEST(Task3_Equation, no_solution_or_infinite) {
    EXPECT_EQ(solve_linear_equation("x=x+1"), "NO");
    EXPECT_EQ(solve_linear_equation("2x+3=2x+3"), "Infinite");
    EXPECT_EQ(solve_linear_equation("x+2=x+3"), "NO");
}

TEST(Task4_TimeDiff, simple_cases) {
    std::vector<std::string> t1 = {"23:59", "00:00"};
    EXPECT_EQ(min_time_difference(t1), 1);
    
    std::vector<std::string> t2 = {"12:00", "12:30", "13:00"};
    EXPECT_EQ(min_time_difference(t2), 30);
}

TEST(Task4_TimeDiff, circular_case) {
    std::vector<std::string> t = {"23:30", "00:30", "12:00"};
    EXPECT_EQ(min_time_difference(t), 60);
}

TEST(Task4_TimeDiff, same_time) {
    std::vector<std::string> t = {"12:00", "12:00", "12:00"};
    EXPECT_EQ(min_time_difference(t), 0);
}

TEST(Task5_SpecialMoves, reachable) {
    EXPECT_TRUE(can_reach(1, 1));
    EXPECT_TRUE(can_reach(2, 1));
    EXPECT_TRUE(can_reach(1, 2));
    EXPECT_TRUE(can_reach(4, 1));
}

TEST(Task5_SpecialMoves, not_reachable) {
    EXPECT_FALSE(can_reach(3, 3));
    EXPECT_FALSE(can_reach(5, 7));
}

TEST(Task5_SpecialMoves, complex_reachable) {
    EXPECT_TRUE(can_reach(8, 2));
    EXPECT_TRUE(can_reach(16, 4));
}

TEST(Task6_Calculate, simple_arithmetic) {
    EXPECT_EQ(calculate_expression("1+2"), 3);
    EXPECT_EQ(calculate_expression("10-5"), 5);
    EXPECT_EQ(calculate_expression("2+3+4"), 9);
}

TEST(Task6_Calculate, with_parentheses) {
    EXPECT_EQ(calculate_expression("(1+2)*3"), 9);
    EXPECT_EQ(calculate_expression("10-(3+2)"), 5);
    EXPECT_EQ(calculate_expression("(2+3)*(4-1)"), 15);
}

TEST(Task6_Calculate, unary_minus) {
    EXPECT_EQ(calculate_expression("-5+10"), 5);
    EXPECT_EQ(calculate_expression("10+(-5)"), 5);
    EXPECT_EQ(calculate_expression("-(2+3)"), -5);
}

TEST(Task6_Calculate, with_spaces) {
    EXPECT_EQ(calculate_expression(" 1 + 2 "), 3);
    EXPECT_EQ(calculate_expression(" ( 10 - 5 ) "), 5);
}

TEST(Task7_NoConsecutiveOnes, small_numbers) {
    EXPECT_EQ(count_no_consecutive_ones(0), 1);
    EXPECT_EQ(count_no_consecutive_ones(1), 2);
    EXPECT_EQ(count_no_consecutive_ones(2), 3);
}

TEST(Task7_NoConsecutiveOnes, medium_numbers) {
    EXPECT_EQ(count_no_consecutive_ones(5), 5);
    EXPECT_EQ(count_no_consecutive_ones(10), 8);
}

TEST(Task7_NoConsecutiveOnes, verification) {
    EXPECT_EQ(count_no_consecutive_ones(3), 4);
    EXPECT_EQ(count_no_consecutive_ones(4), 5);
}

TEST(Task8_ConvexHull, square) {
    std::vector<std::pair<int, int>> points = {{0,0}, {0,1}, {1,0}, {1,1}};
    auto hull = convex_hull(points);
    EXPECT_EQ(hull.size(), 4);
}

TEST(Task8_ConvexHull, triangle) {
    std::vector<std::pair<int, int>> points = {{0,0}, {1,0}, {0,1}};
    auto hull = convex_hull(points);
    EXPECT_EQ(hull.size(), 3);
}

TEST(Task8_ConvexHull, collinear) {
    std::vector<std::pair<int, int>> points = {{0,0}, {1,0}, {2,0}, {3,0}};
    auto hull = convex_hull(points);
    EXPECT_EQ(hull.size(), 2);
}

TEST(Task8_ConvexHull, single_point) {
    std::vector<std::pair<int, int>> points = {{5,5}};
    auto hull = convex_hull(points);
    EXPECT_EQ(hull.size(), 1);
}