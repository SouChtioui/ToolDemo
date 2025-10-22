#pragma once

#include "Pose.h"

namespace autonomy
{

class Egovehicle
{
public:
    Egovehicle() = default;
    ~Egovehicle() = default;

    Egovehicle(const Egovehicle&) = delete;
    Egovehicle& operator=(const Egovehicle&) = delete;
    Egovehicle(Egovehicle&&) = delete;
    Egovehicle& operator=(Egovehicle&&) = delete;

    void setPose(const math::Pose& new_pose);
    math::Pose getPose() const;

    // Add member functions and variables as needed
private:
    math::Pose pose_{};
};

} // namespace autonomy