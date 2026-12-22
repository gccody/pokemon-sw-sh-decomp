// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23dcdd0;
struct Unk_68d940;
struct Unk_68da30;
struct Unk_68da30_Result;
struct Unk_decfa0_Owner {
    Unk_68da30_Result* Unk_d0b850(const u64&);
    u64 _0[0x17d];
    u8 field_be8[0x20];
    f32 field_c08;
};
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_c08, 0xc08);
struct Unk_68da30_Result {
    u64 _0[0x1e];
    float32x4_t field_f0;
    u8 _100[0x20];
    float32x4_t field_120;
    float32x4_t field_130;
    float32x4_t field_140;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_140, 0x140);
void Unk_c6d2d0(void*, void*, void*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void* Unk_c6d590(void*, void*);
void Unk_68d940_clearField27a(Unk_68d940*);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);

// 0x7100d0b850
Unk_68da30_Result* Unk_decfa0_Owner::Unk_d0b850(const u64& a0) {
    Unk_c6d2d0(this, const_cast<u64*>(&a0), field_be8);
    Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(this), *const_cast<u64*>(&a0), true, false, false);
    void* r0 = Unk_c6d590(this, const_cast<u64*>(&a0));
    if (r0 == nullptr) {
        return nullptr;
    }
    f32 v0 = field_c08;
    Unk_68d940_clearField27a(static_cast<Unk_68d940*>(r0));
    Unk_68da30_Result* r1 = Unk_68da30_call(static_cast<const Unk_68da30*>(r0));
    if (r1 == nullptr) {
        return nullptr;
    }
    float32x4_t v1 =
        vsetq_lane_f32(v0, vsetq_lane_f32(v0, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1), 2);
    r1->field_140 = v1 * r1->field_f0;
    r1->field_120 = v1;
    r1->field_130 = vsetq_lane_f32(v0, vsetq_lane_f32(v0, r1->field_130, 0), 1);
    return r1;
}
