#include <gtest/gtest.h>
#include "../lib/Triangle.h"
using shapes::Triangle;


TEST(TriangleTests, testPerimeter) {
    Triangle *aTriangle = new Triangle(3,3,3);
    EXPECT_EQ (aTriangle->getPerimeter(),9);
}

TEST(TriangleTests, passTestPerimeter) {
    Triangle *fTriangle = new Triangle(5, 4, 3);
    EXPECT_EQ (fTriangle->getPerimeter(), 13);
}

TEST(TriangleTests, passTestKind) {
    Triangle *gTriangle = new Triangle(4,4,4);
    EXPECT_EQ (gTriangle->getKind(), Triangle::Kind::EQUILATERAL);
}

TEST(TriangleTests, passTestArea) {
    Triangle *hTriangle = new Triangle(10,8,6);
    EXPECT_EQ (hTriangle->getArea(), 36.945906403822335);
}

TEST(TriangleTests, passTestPerimeterInput) {
    EXPECT_NO_THROW ({Triangle *iTriangle = new Triangle(5,4,3);} );
}
// 8 additinoal tests
// should not pass
TEST(TriangleTests, testVaryingLengths){
    Triangle *bTriangle = new Triangle(11, 2, 10);
    EXPECT_EQ (bTriangle->getPerimeter(), 23);
}

TEST(TriangleTests, testTwoSidesEqualOneDifferent){
    Triangle *cTriangle = new Triangle(9,9,9);
    EXPECT_EQ (cTriangle->getKind(), Triangle::Kind::EQUILATERAL);
}

TEST(TriangleTests, testArea){
    Triangle *dTriangle = new Triangle(10, 8, 6);
    EXPECT_EQ (dTriangle->getArea(), 24);
}

TEST(TriangleTests, testInvalidTrianglePerimeter){
    EXPECT_DEATH (Triangle* eTriangle = new Triangle(1, 3, 5);, "Does not satisfy triangle inequality");
}

TEST(TriangleTests, testKindScalene){
    Triangle *tTriangle = new Triangle(7, 5, 4);
    EXPECT_EQ(tTriangle->getKind(), Triangle::Kind::SCALENE);
}

TEST(TriangleTests, testIsoscelesTwoSides){
    Triangle *uTriangle = new Triangle(5,5,3);
    EXPECT_EQ(uTriangle->getKind(), Triangle::Kind::ISOSCELES);
}

TEST(TriangleTests, testInvalidIsosceles){
    Triangle *vTriangle = new Triangle(6,4,3);
    EXPECT_FALSE(vTriangle->isIsosceles());
}

TEST(TriangleTests, testEquiliateralTriangle){
    Triangle *wTriangle = new Triangle(5, 5, 5);
    EXPECT_TRUE(wTriangle->isEquilateral());
}

TEST(TriangleTests, testArea){
    Triangle *xTriangle = new Triangle();
    EXPECT_EQ(xTriangle->getArea(), );
}
