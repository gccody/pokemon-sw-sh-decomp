// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17e89c0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 field_9;
    u8 field_a;
};
PKMN_OFFSET_ASSERT(Unk_17e89c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17e89c0_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_17e89c0_Self, field_a, 0xa);
extern void* Unk_27fdb40;

// 0x71017e89c0
void* Unk_17e89c0(void* a0) {
    Unk_17e89c0_Self* self = static_cast<Unk_17e89c0_Self*>(a0);
    u8 v0 = self->field_8;
    u8 v1 = self->field_9;
    Unk_Stride<0x10>* v2 = reinterpret_cast<Unk_Stride<0x10>*>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(static_cast<u64>(v1))) + v0) + self->field_a;
    void* p0 = Unk_27fdb40;
    u8 v3 = self->field_a;
    return static_cast<Unk_Stride<0xa8>*>(p0) + reinterpret_cast<u64>(v2);
}
