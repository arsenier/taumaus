#include <Arduino.h>

#include "Types.h"
// #include "drivers/driver_manager.hpp"

void setup()
{
    // drivers::init();

    Serial.begin(115200);
}

void loop()
{
    // smart_delay();
    //
    // HAL_Output hal_output = hal_sense();
    // KINEMATICS_Output ktx_output = ktx_sense(hal_output);
    // ELEMENTAL_BEHAVIOURS_Output elb_output = elb_sense(ktx_output);
    // ELEMENTAL_BEHAVIOURS_Input elb_input = hlogic_plan(hal_output, ktx_output, elb_output);
    // KINEMATICS_Input ktx_input = elb_plan(hal_output, ktx_output, elb_input);
    // HAL_Input hal_input = ktx_plan(ktx_input);
    // hal_act(hal_input);
}
