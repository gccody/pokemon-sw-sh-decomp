// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_13ba300_Local50 {
    f32 field_0;
    u8 _4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_13ba300_Local50, field_0, 0x0);
struct Unk_969be0_Result_490;
struct Unk_969be0_Result_490 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_48, 0x48);
Unk_13ba300_Local50 Unk_ca90d0(void*);
extern void* Unk_27d6178;

// 0x71013ba300
u64 Unk_13ba300() {
    void* p0 = Unk_27d6178;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_13ba300_Local50 l0 = Unk_ca90d0(p0);
    u64 v0 = Unk_Bits(static_cast<f64>(l0.field_0));
    return v0;
}
