#pragma once

#include <vector>

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples
inline pros::Motor toggle(20);
inline pros::Motor lift(19);
inline ez::Piston claw('A');

// inline pros::adi::DigitalIn limit_switch('A');