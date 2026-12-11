#pragma once

#include "battery_volts/battery_volts.hpp"
#include "encoder/encoder.hpp"
#include "motor/motor.hpp"

namespace drivers
{

extern battery_volts::BatteryVoltsDriver battery_volts_driver;
extern motor::MotorDriver motor_left, motor_right;
extern encoder::EncoderDriver encoder_left, encoder_right;

void init();

};  // namespace drivers
