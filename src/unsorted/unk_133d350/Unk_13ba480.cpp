// Scope: common
// Script commands that start and fade the shake of the field's camera
// (src/unsorted/lifted/Unk_13b4690.cpp has those that make their arguments).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_23de150 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e7b38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};

struct Unk_27d6178_Data {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data, field_60, 0x60);
extern Unk_27d6178_Data* Unk_27d6178;

struct Unk_13ba480_Vector {
    float32x4_t v;
};

// A shake: its direction, how far, how long, how it changes, how often and
// whether it goes on.
struct Unk_d0e670_Shake {
    Unk_13ba480_Vector field_0;
    f32 field_10;
    s64 field_18;
    u32 field_20;
    bool field_24;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_d0e670_Shake, field_28, 0x28);

void Unk_cab130(void* camera);
void Unk_d0e670(void* self, const Unk_d0e670_Shake& shake);
void Unk_d0e770(void* self, u32 frames, f32 amplitude, u32 way);
void Unk_d0e7b0(void* self, void* range, u32 arg2, u32 arg3, u32 arg4, f32 arg5, f32 arg6);
void Unk_d0ea10(void* self, u32 frames);

struct Unk_13ba480_Args {
    s64 field_0;
    f64 field_8[3];
    f64 field_20[3];
    s64 field_38;
    f64 field_40;
    s64 field_48;
    s64 field_50;
    s64 field_58;
    s64 field_60;
};

// 0x71013ba480
bool Unk_13ba480(void* /*script*/, const Unk_13ba480_Args* args) {
    Unk_cab130(Unk_27d6178);
    const Unk_239a418_Ref<Unk_239a418_Handle>& weak = Unk_27d6178->field_60;
    if (weak.m_ptr == nullptr)
        return true;
    const Unk_13ba480_Args values = *args;
    u32 frames = values.field_48;
    Unk_239a418_Ref<Unk_239a418_Handle> handle(weak);
    if (handle.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
        f32 directionX = values.field_8[0];
        f32 directionY = values.field_8[1];
        f32 directionZ = values.field_8[2];
        f32 rangeX = values.field_20[0];
        f32 rangeY = values.field_20[1];
        f32 rangeZ = values.field_20[2];
        u32 period = values.field_38;
        f32 amplitude = values.field_40;
        u32 ease = values.field_50;
        bool loop = values.field_58 != 0;
        u32 attenuation = values.field_60;
        Unk_d0e670_Shake shake;
        shake.field_0.v = float32x4_t{directionX, directionY, directionZ, 0.0f};
        shake.field_10 = amplitude;
        shake.field_18 = period;
        shake.field_24 = loop;
        shake.field_20 = ease;
        shake.field_28 = frames;
        Unk_d0e670(Unk_Lock<Unk_23e7b38>(handle.m_ptr).m_ptr, shake);
        Unk_13ba480_Vector range = {float32x4_t{rangeX, rangeY, rangeZ, 0.0f}};
        Unk_d0e7b0(Unk_Lock<Unk_23e7b38>(handle.m_ptr).m_ptr, &range, period / 2, period / 2,
                   frames, 1.0f, 1.0f);
        Unk_d0ea10(Unk_Lock<Unk_23e7b38>(handle.m_ptr).m_ptr, attenuation);
    }
    return true;
}

struct Unk_13baa40_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10;
    s64 field_18;
};

// 0x71013baa40
bool Unk_13baa40(u64 /*script*/, void* a1) {
    const Unk_13baa40_Args* args = static_cast<const Unk_13baa40_Args*>(a1);
    const Unk_239a418_Ref<Unk_239a418_Handle>& weak = Unk_27d6178->field_60;
    if (weak.m_ptr == nullptr)
        return true;
    u32 a = args->field_8;
    f32 b = args->field_10;
    u32 c = args->field_18;
    Unk_239a418_Ref<Unk_239a418_Handle> handle(weak);
    if (handle.m_ptr->field_54.load(std::memory_order_acquire) != 0)
        Unk_d0e770(Unk_Lock<Unk_23e7b38>(handle.m_ptr).m_ptr, a, b, c);
    return true;
}
