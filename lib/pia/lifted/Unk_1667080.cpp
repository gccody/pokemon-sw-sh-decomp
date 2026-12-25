// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
template <typename T>
inline const T& Unk_Min(const T& a, const T& b) {
    return b < a ? b : a;
}

struct Unk_168fbe0_arg1;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1667080_Self {
    u64 _0[0x23d];
    u8 field_11e8[0x4d0];
    u8 field_16b8;
};
PKMN_OFFSET_ASSERT(Unk_1667080_Self, field_11e8, 0x11e8);
PKMN_OFFSET_ASSERT(Unk_1667080_Self, field_16b8, 0x16b8);
void Unk_167acf0(void*, void*);

// 0x7101667080
bool Unk_1667080(Unk_168fbe0_arg1* a0, void* a1, u8 a2) {
    Unk_1667080_Self* self = reinterpret_cast<Unk_1667080_Self*>(a0);
    u32 v0 = Unk_Min<u8>(2, a2);
    self->field_16b8 = v0;
    if (static_cast<u8>(v0) == 0) {
        return true;
    }
    u64 v1 = 0;
    do {
        Unk_167acf0(reinterpret_cast<Unk_Stride<0x268>*>(self->field_11e8) + v1, static_cast<Unk_Stride<0x268>*>(a1) + v1);
        v1 = v1 + 1;
    } while (v1 < static_cast<u64>(*&self->field_16b8));
    return true;
}
