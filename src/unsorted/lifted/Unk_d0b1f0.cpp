// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_decfa0_Owner {
    void Unk_d0b1f0(const float32x4_t&);
    float32x4_t Unk_d0b200() const;
    float32x4_t Unk_d0b210() const;
    u32 _0[0x137];
    f32 field_4dc;
    u8 _4e0[0x650];
    float32x4_t field_b30;
    float32x4_t field_b40;
};
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_b40, 0xb40);
void Unk_d09bb0(void*, void*, f32);

// 0x7100d0b1f0
void Unk_decfa0_Owner::Unk_d0b1f0(const float32x4_t& a0) {
    Unk_d09bb0(this, const_cast<float32x4_t*>(&a0), field_4dc);
}

// 0x7100d0b200
float32x4_t Unk_decfa0_Owner::Unk_d0b200() const {
    return field_b30;
}

// 0x7100d0b210
float32x4_t Unk_decfa0_Owner::Unk_d0b210() const {
    return field_b40;
}
