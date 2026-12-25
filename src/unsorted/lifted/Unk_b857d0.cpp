// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
struct Unk_b857d0_Self_80 {
    u64 _0[0x6a];
    void* field_350;
};
PKMN_OFFSET_ASSERT(Unk_b857d0_Self_80, field_350, 0x350);
struct Unk_b857d0_Self {
    u64 _0[0x10];
    Unk_b857d0_Self_80* field_80;
    u8 _88[0x38];
    void* field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_b857d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b857d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b857d0_Self, field_c8, 0xc8);
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);

// 0x7100b857d0
u64 Unk_b857d0(void* a0, u64 a1) {
    Unk_b857d0_Self* self = static_cast<Unk_b857d0_Self*>(a0);
    s32 r0 = Unk_612ef0(static_cast<const Unk_cfa610_Model*>(self->field_80->field_350),
                        *reinterpret_cast<Unk_5cfaf0_Name*>(a1));
    if (r0 < 0) {
        return 0;
    }
    void* p0 = self->field_c0;
    s64 v0 = static_cast<s64>(r0);
    if (static_cast<u64>(static_cast<s64>(self->field_c8 - reinterpret_cast<u64>(p0)) >> 3) <=
        static_cast<u64>(v0)) {
        return 0;
    }
    return static_cast<u64*>(p0)[v0];
}
