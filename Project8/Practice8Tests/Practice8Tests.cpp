#include "pch.h"
#include "CppUnitTest.h"
#include "../Project8/Newton.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Practice8Tests {
    TEST_CLASS(NewtonTests) {
public:
    TEST_METHOD(ForceAndWeight) {
        Assert::AreEqual(12.0, Newton::force(4, 3), 0.0001);
        Assert::AreEqual(39.24, Newton::weight(4), 0.0001);
    }

    TEST_METHOD(AccelerationAndMass) {
        Assert::AreEqual(3.0, Newton::acceleration(12, 4), 0.0001);
        Assert::AreEqual(4.0, Newton::mass(12, 3), 0.0001);
    }

    TEST_METHOD(Acceleration_ZeroMass) {
        Assert::ExpectException<std::invalid_argument>([] {
            Newton::acceleration(12, 0);
            });
    }

    TEST_METHOD(Mass_ZeroAcceleration) {
        Assert::ExpectException<std::invalid_argument>([] {
            Newton::mass(12, 0);
            });
    }
    };
}