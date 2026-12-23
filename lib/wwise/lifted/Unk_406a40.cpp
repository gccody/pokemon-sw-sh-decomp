// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_406a40_Self {
    u64 _0[0x2];
    s32 field_10;
    u8 _14[0x4];
    void* field_18;
    void* field_20;
    void* field_28;
    u8 _30[0xc];
    s32 field_3c;
    u8 _40[0x4];
    u8 field_44;
};
PKMN_OFFSET_ASSERT(Unk_406a40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_406a40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_406a40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_406a40_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_406a40_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_406a40_Self, field_44, 0x44);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100406a40
void Unk_406a40(void* a0) {
    Unk_406a40_Self* self = static_cast<Unk_406a40_Self*>(a0);
    s64 v0 = 0;
    do {
        u32 v1 = static_cast<u32*>(self->field_18)[self->field_3c];
        s64 v2 = v0 << 3;
        void* p0 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_20) + v2));
        u32 v3 = static_cast<s32>(v1) < 0 ? v1 + 3 : v1;
        memcpy(reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_28) + v2)), reinterpret_cast<const void*>(static_cast<Unk_Stride<0x4>*>(p0) + static_cast<s32>(v1) / 4), static_cast<u64>(v3 & -4));
        v0 = v0 + 1;
    } while (v0 < self->field_10);
    self->field_44 = 1;
}
