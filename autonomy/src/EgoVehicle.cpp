#include "EgoVehicle.h"

namespace autonomy
{
void Egovehicle::setPose(const math::Pose& new_pose)
{
    pose_ = new_pose;
}

math::Pose Egovehicle::getPose() const
{
    return pose_;
}
} // namespace autonomy