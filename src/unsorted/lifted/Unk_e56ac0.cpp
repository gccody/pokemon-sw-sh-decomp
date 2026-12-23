// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_68da30;
struct Unk_e56ac0_Self {
    u64 _0[0xba];
    void* field_5d0;
    u8 _5d8[0x40];
    u8 field_618;
    u8 field_619;
};
PKMN_OFFSET_ASSERT(Unk_e56ac0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_e56ac0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_e56ac0_Self, field_619, 0x619);
struct Unk_68da30_Result {
    u64 _0[0x20];
    float32x4_t field_100;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_100, 0x100);
void Unk_c8a970(void*);
void Unk_68d9b0(u64);
void Unk_68d950(void*, bool);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
extern float32x4_t Unk_27e01d0;
extern float32x4_t Unk_27e01e0;

// 0x7100e56ac0
void Unk_e56ac0(void* a0) {
    Unk_e56ac0_Self* self = static_cast<Unk_e56ac0_Self*>(a0);
    Unk_c8a970(self);
    u8 v0 = self->field_619;
    u8 v1 = self->field_618;
    if (v0 == v1) {
        return;
    }
    void* p0 = self->field_5d0;
    self->field_618 = v0;
    Unk_68da30_Result* p1;
    float32x4_t* p2;
    if (v0 != 2) {
        if (v0 == 0) {
            Unk_68d9b0(reinterpret_cast<u64>(p0));
            return;
        }
        if (v0 != 1) {
            return;
        }
        if (v1 == 0) {
            Unk_68d950(p0, true);
        }
        Unk_68da30_Result* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(p0));
        p1 = r0;
        p2 = &Unk_27e01d0;
        float32x4_t v2 = *p2;
        f32 v3 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) + 0x10c);
        p1->field_100 = vsetq_lane_f32(v3, v2, 3);
        return;
    }
    if (v1 == 0) {
        Unk_68d950(p0, true);
    }
    Unk_68da30_Result* r1 = Unk_68da30_call(static_cast<const Unk_68da30*>(p0));
    p1 = r1;
    p2 = &Unk_27e01e0;
    float32x4_t v4 = *p2;
    f32 v5 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) + 0x10c);
    p1->field_100 = vsetq_lane_f32(v5, v4, 3);
}
