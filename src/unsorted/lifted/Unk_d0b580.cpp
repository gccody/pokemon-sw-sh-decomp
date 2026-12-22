// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_decfa0_Owner {
    float32x4_t Unk_d0b580(const float32x4_t&, const float32x4_t&) const;
    u64 _0[0x55];
    void* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_2a8, 0x2a8);
struct Unk_d0b580_Locala0;
struct Unk_2399140 {
    Unk_2399140();
    Unk_d0b580_Locala0 Unk_5c68f0() const;
    ~Unk_2399140();
    u64 _0[0x8];
};
struct Unk_d0b580_Locala0 {
    u64 _0[0x2];
    float32x4_t field_10;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d0b580_Locala0, field_10, 0x10);
bool Unk_5c8dd0(void*, void*, void*, u32, void*);

// 0x7100d0b580
float32x4_t Unk_decfa0_Owner::Unk_d0b580(const float32x4_t& a0, const float32x4_t& a1) const {
    Unk_2399140 l0;
    float32x4_t v3;
    if (Unk_5c8dd0(field_2a8, const_cast<float32x4_t*>(&a0), const_cast<float32x4_t*>(&a1), 2,
                   &l0)) {
        Unk_d0b580_Locala0 l1 = (&l0)->Unk_5c68f0();
        float32x4_t v0 = l1.field_10;
        float32x4_t v1 = v0 * v0;
        float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
        v3 = vget_lane_f32(vpadd_f32(v2, v2), 0) > 0.0f ? v0 : vdupq_n_f32(0.0f);
    } else {
        v3 = vdupq_n_f32(0.0f);
    }
    return v3;
}
