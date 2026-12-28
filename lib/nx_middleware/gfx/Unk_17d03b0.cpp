// Scope: common
// NintendoWare_Vfx 7.3.2: how far a particle has turned at its age. Placeholder names.
#include <math.h>

#include "Unk_17cd230.h"
#include "Unk_17cd230_Math.h"

// 0x71017d03b0
void Unk_17d03b0(u64 a0, float32x4_t* rotation, Unk_17d6a00_View* emitter, const float32x4_t* start, const float32x4_t* random,
                 f32 time) {
    Unk_17cd230_PutX(rotation, vgetq_lane_f32(*start, 0));
    Unk_17cd230_PutY(rotation, vgetq_lane_f32(*start, 1));
    Unk_17cd230_PutZ(rotation, vgetq_lane_f32(*start, 2));
    const Unk_17cd230_Constants* constants = emitter->constants;
    if (constants == nullptr)
        return;
    f32 drag = constants->turnDrag;
    f32 x = vgetq_lane_f32(*start, 0);
    f32 y = vgetq_lane_f32(*start, 1);
    f32 z = vgetq_lane_f32(*start, 2);
    const Unk_17cd230_Vec3 turnRandom = constants->turnRandom;
    const Unk_17cd230_Vec3 turnSpeed = constants->turnSpeed;
    const Unk_17cd230_Vec3 speedRandom = constants->turnSpeedRandom;
    f32 randomX = vgetq_lane_f32(*random, 0);
    f32 randomY = vgetq_lane_f32(*random, 1);
    f32 randomZ = vgetq_lane_f32(*random, 2);
    const Unk_17cd230_Settings* settings = emitter->settings;
    f32 randomXY = (randomX + randomY) * 0.5f;
    f32 randomYZ = (randomY + randomZ) * 0.5f;
    f32 randomZX = (randomZ + randomX) * 0.5f;
    f32 speedX = turnSpeed.x + speedRandom.x * randomXY;
    f32 speedY = turnSpeed.y + speedRandom.y * randomYZ;
    f32 speedZ = turnSpeed.z + speedRandom.z * randomZX;
    bool flipX = settings->turnBothWays[0] && randomY >= 0.5f;
    if (flipX) {
        speedX = -speedX;
        x = -x;
    }
    bool flipY = settings->turnBothWays[1] && randomZ >= 0.5f;
    if (flipY) {
        speedY = -speedY;
        y = -y;
    }
    bool flipZ = settings->turnBothWays[2] && randomX >= 0.5f;
    if (flipZ) {
        speedZ = -speedZ;
        z = -z;
    }
    x += turnRandom.x * randomX;
    y += turnRandom.y * randomY;
    z += turnRandom.z * randomZ;
    f32 power = powf(drag, time);
    f32 at = drag == 1.0f ? time : (1.0f - power) / (1.0f - drag);
    x += speedX * at;
    y += speedY * at;
    z += speedZ * at;
    *rotation = Unk_17cd230_Make(x, y, z);
}

