// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23c4ef0_Owner;
struct Unk_a53890_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a53890_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a53890_Arg2, field_c, 0xc);
void Unk_140bca0(void*, void*, bool);
void Unk_140bc80(void*, void*, u32);
void Unk_140bd40(void*, void*, u32);
void Unk_140b690(u64, void*, u32);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
extern s64 Unk_24ba638;

// 0x7100a53890
void Unk_a53890(void* a0, Unk_23c4ef0_Owner*, const u64* a2) {
    Unk_a53890_Arg2* p2_ = reinterpret_cast<Unk_a53890_Arg2*>(const_cast<u64*>(a2));
    u32 v0 = p2_->field_c - p2_->field_8;
    f32 l1;
    bool l2;
    float32x4_t l0;
    Unk_140bca0(a0, &l0, true);
    Unk_140bc80(a0, &l1, 1);
    Unk_140bd40(a0, &l2, 1);
    u32 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    bool l4;
    Unk_140bd40(a0, &l4, 1);
    u32 v1;
    if (v0 + 1 < 3) {
        v1 = 2;
    } else {
        v1 = static_cast<s32>(v0) / 2;
    }
    float32x4_t v2 = l0;
    float32x4_t v3 = vextq_f32(v2, v2, 2);
    s64 v4 = Unk_24ba638;
    float32x4_t l5;
    l5 = vcombine_f32(vget_low_f32(v2), vget_low_f32(vsetq_lane_f32(0.0f, v3, 1)));
    f32 v5 = l1;
    bool v6 = l2;
    float32x4_t l6;
    l6 = vcombine_f32(vget_low_f32(v2), vget_low_f32(vsetq_lane_f32(v5, v3, 1)));
    Unk_c44410(v4, 0, 0, reinterpret_cast<u64>(&l5), reinterpret_cast<u64>(&l6), v1, v6, l4);
}
