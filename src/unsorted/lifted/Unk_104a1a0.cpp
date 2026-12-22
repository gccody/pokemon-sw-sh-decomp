// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_104a100 {
    u64 Unk_104a1a0() const;
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_104a100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a100, field_10, 0x10);
struct Unk_104a1e0_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_104a1e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a1e0_Self, field_10, 0x10);
struct Unk_104a220_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_104a220_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a220_Self, field_10, 0x10);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710104a1a0
u64 Unk_104a100::Unk_104a1a0() const {
    u64 v0 = field_10 - field_8;
    u64 v1 = v0 / 300;
    return v0 % 300 != 0 ? v1 + 1 : v1;
}

// 0x710104a1e0
void* Unk_104a1e0(void* a0, u64 a1) {
    Unk_104a1e0_Self* self = static_cast<Unk_104a1e0_Self*>(a0);
    void* p0 = self->field_8;
    u64 v0 = self->field_10 - reinterpret_cast<u64>(p0);
    u64 v1 = v0 / 300;
    return (v0 % 300 != 0 ? v1 + 1 : v1) > a1
               ? static_cast<void*>(static_cast<Unk_Stride<0x12c>*>(p0) + a1)
               : nullptr;
}

// 0x710104a220
void Unk_104a220(void* a0, u64 a1, void* a2) {
    Unk_104a220_Self* self = static_cast<Unk_104a220_Self*>(a0);
    void* p0 = self->field_8;
    u64 v0 = self->field_10;
    u64 v1 = v0 - reinterpret_cast<u64>(p0);
    u64 v2 = v1 / 300;
    u64 v3 = v1 % 300 != 0 ? v2 + 1 : v2;
    if (v3 <= a1) {
        return;
    }
    u64 v4;
    if (a1 + 1 == v3) {
        v4 = v0 + a1 * -300 - reinterpret_cast<u64>(p0);
    } else {
        v4 = 0x12c;
    }
    memcpy(static_cast<Unk_Stride<0x12c>*>(p0) + a1, static_cast<const void*>(a2), v4);
}
