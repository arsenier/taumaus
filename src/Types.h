#include <inttypes.h>

struct HAL_Output
{
    float enc_left_rad;
    float enc_right_rad;

    float dist_left_cm;
    float dist_frontleft_cm;
    float dist_frontright_cm;
    float dist_right_cm;

    float battery_volts_V;

    uint8_t selector;
    uint8_t button;

    uint8_t serial_rx[64];
};

struct HAL_Input
{
    float motor_left_V;
    float motor_right_V;

    bool led;

    uint8_t serial_tx[64];
};


struct KINEMATICS_Output
{
    float odom_S_m;
    float odom_theta_rad;
    float odom_x_m;
    float odom_y_m;
};

struct KINEMATICS_Input
{
    float vx0_m_per_s;
    float thetai0_rad_per_s;

    bool odom_reset;
};


struct ELEMENTAL_BEHAVIOURS_Output
{
    bool is_finished;
};

struct ELEMENTAL_BEHAVIOURS_Input
{
    uint8_t required_behaviour;
    bool start_new_behaviour;
};


