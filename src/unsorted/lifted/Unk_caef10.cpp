// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23e0fa8 {
    Unk_23e0fa8();
    u64 _0[0x8];
    u8 field_40[0x180];
    s32 field_1c0;
    u8 _1c4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_23e0fa8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23e0fa8, field_1c0, 0x1c0);
struct Unk_caef10_Self {
    u64 _0[0x2e];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_caef10_Self, field_170, 0x170);
void Unk_5c8dd0(void*, void*, void*, u32, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_caf460(void*);

// 0x7100caef10
s32 Unk_caef10(void* a0, void* a1, void* a2) {
    Unk_caef10_Self* self = static_cast<Unk_caef10_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = *p1_;
    float32x4_t l0;
    l0 = v0 + float32x4_t{0.0f, 1e+04f, 0.0f, 0.0f};
    float32x4_t l1;
    l1 = v0 + float32x4_t{-0.0f, -1e+04f, -0.0f, -0.0f};
    Unk_23e0fa8 l2;
    Unk_5c8dd0(self->field_170, &l0, &l1, static_cast<u32>(-1), &l2);
    s32 v1 = l2.field_1c0;
    s32 v2;
    if (v1 < 1) {
        v2 = 0;
    } else {
        if (a2 != nullptr) {
            memcpy(a2, reinterpret_cast<const void*>(l2.field_40), 0x180);
            v2 = v1;
        } else {
            v2 = v1;
        }
    }
    Unk_caf460(&l2);
    return v2;
}
