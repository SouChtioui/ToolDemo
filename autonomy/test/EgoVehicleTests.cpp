#include "EgoVehicle.h"
#include "Pose.h"

#include <gtest/gtest.h>

TEST(EgoVehicleTests, setGetPose)
{
    // Create an instance of Egovehicle
    autonomy::Egovehicle ego;

    const math::Pose pose{1.0, 2.0};

    // Set the pose of the ego vehicle
    ego.setPose(pose);

    // Retrieve the pose and verify it matches what was set
    const auto retrieved_pose = ego.getPose();

    EXPECT_DOUBLE_EQ(retrieved_pose.x, pose.x);
}