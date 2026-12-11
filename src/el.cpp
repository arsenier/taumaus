#define CELL_WIDTH_M 0.18
#define LINEAR_VEL_M_PER_S 0.1

struct Odometry
{
    float x, y, S, theta;
};

struct ElementaryOutput
{
    float vx;
    float thetai;
    bool is_complete;
};

ElementaryOutput FWD(Odometry &odom)
{
    ElementaryOutput elout = {
        0,
        0,
        0,
    };

    elout.vx = LINEAR_VEL_M_PER_S;

    elout.is_complete = odom.S >= CELL_WIDTH_M;

    return elout;
}

ElementaryOutput LEFT(Odometry &odom)
{
    ElementaryOutput elout = {
        0,
        0,
        0,
    };

    elout.vx = LINEAR_VEL_M_PER_S;
    // elout.thetai =
    // if ()

    elout.is_complete = odom.S >= CELL_WIDTH_M;

    return elout;
}
