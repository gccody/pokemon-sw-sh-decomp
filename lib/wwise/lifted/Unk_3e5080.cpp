// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3e5080_Self_10;
struct Unk_3e5080_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_3e5080_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3e5080_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e5080_Self, field_10, 0x10);
struct Unk_3e5080_Self_10 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3e5080_Self_10, field_68, 0x68);
void Unk_3e6b10(void*);
void Unk_304740(s32, void*);
extern u32 Unk_2385820;

// 0x71003e5080
void Unk_3e5080(void* a0) {
    Unk_3e5080_Self* self = static_cast<Unk_3e5080_Self*>(a0);
    Unk_3e5080_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_3e5080_Self_10* p2;
    if (self->field_8 != 0) {
        Unk_3e6b10(p0->field_68);
        if (self->field_8 >= 2) {
            u64 v0 = 1;
            do {
                Unk_3e6b10(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(self->field_10) + v0) + 0x68);
                v0 = v0 + 1;
            } while (v0 < static_cast<u64>(self->field_8));
        }
        Unk_3e5080_Self_10* p1 = self->field_10;
        p2 = p1;
    } else {
        p2 = p0;
    }
    Unk_304740(Unk_2385820, p2);
    self->field_10 = nullptr;
    self->field_8 = 0;
}
