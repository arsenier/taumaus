#pragma once

#include "Types.h"

void hal_init();

HAL_Output &hal_sense();

void hal_act(HAL_Input &input);
