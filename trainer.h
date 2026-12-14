#pragma once

#if defined(__GNUC__)
#define CF_API __attribute__((visibility("default")))
#else
#define CF_API
#endif

#ifdef __cplusplus
extern "C" {
#endif

// Returns Euclidean distance between two 2D points.
CF_API float cf_distance_2d(float x1, float y1, float x2, float y2);

// Moves current value toward target by at most max_step.
// Useful for smoothing a reticle in a standalone training app.
CF_API float cf_smooth_step(float current, float target, float max_step);

#ifdef __cplusplus
}
#endif
