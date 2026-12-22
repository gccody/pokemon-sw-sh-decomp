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
struct Unk_13ba400_Local50 {
    u32 _0[0x5];
    f32 field_14;
    u8 _18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_13ba400_Local50, field_14, 0x14);
Unk_13ba400_Local50 Unk_ca90d0(void*);
extern void* Unk_27d6178;

// 0x71013ba400
u64 Unk_13ba400() {
    void* p0 = Unk_27d6178;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_13ba400_Local50 l0 = Unk_ca90d0(p0);
    u64 v0 = Unk_Bits(static_cast<f64>(l0.field_14));
    return v0;
}
