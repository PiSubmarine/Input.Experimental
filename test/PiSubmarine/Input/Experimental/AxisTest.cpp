#include <gtest/gtest.h>
#include "PiSubmarine/Input/Experimental/Axis.h"

namespace PiSubmarine::Input::Experimental
{
    TEST(AxisTest, GetValue)
    {
        const Axis axis;
        EXPECT_EQ(0, axis.GetValue());
    }
}