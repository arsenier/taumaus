#include "hal.hpp"

#include "drivers/driver_manager.hpp"

void hal_init()
{
    drivers::init();
}

HAL_Output &hal_sense()
{
    drivers::encoder_left.tick();
    drivers::encoder_right.tick();
}

void hal_act(HAL_Input &input) {}
