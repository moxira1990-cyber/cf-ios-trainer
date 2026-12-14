#include "trainer.h"
#include <cmath>

extern "C" CF_API float cf_distance_2d(float x1, float y1, float x2, float y2) {
    const float dx = x2 - x1;
    const float dy = y2 - y1;
    return std::sqrt(dx * dx + dy * dy);
}

extern "C" CF_API float cf_smooth_step(float current, float target, float max_step) {
    if (max_step <= 0.0f) return current;
    const float delta = target - current;
    if (std::fabs(delta) <= max_step) return target;
    return current + (delta > 0.0f ? max_step : -max_step);
}
