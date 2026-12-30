// Scope: common
//
// A script command that submits an object's position and angle by id.
#include "unsorted/Unk_d20850.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

bool Unk_d29470(const s64& id);
u32 Unk_d29850(const s64& id);

// 0x71013bef00 (Shield 0x71013bef30)
s64 Unk_13bef00_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    s64 id = args[1].i;
    f32 arg2 = args[2].f;
    f32 x = args[3].f;
    f32 z = args[4].f;
    bool arg5 = args[5].i != 0;
    f32 angle = static_cast<f32>(args[6].f) * 3.14159274f / 180.0f;
    f32 arg7 = args[7].f;
    f32 arg8 = args[8].f;
    bool arg9 = args[9].i != 0;
    bool arg10 = args[10].i != 0;

    float32x4_t position = vcombine_f32(float32x2_t{x, 0.0f}, float32x2_t{z, 0.0f});
    Unk_d20850_Request request;
    request.field_0 = arg2;
    __builtin_memcpy(&request.field_10, &position, sizeof(position));
    request.field_20 = arg5;
    request.field_24 = angle;
    request.field_28 = arg7;
    request.field_30 = arg8;
    request.field_34 = arg9;
    request.field_2c = arg10;

    if (Unk_d29470(id))
        return 0;
    Unk_d29850(id);
    return Unk_d20850(id, request);
}
