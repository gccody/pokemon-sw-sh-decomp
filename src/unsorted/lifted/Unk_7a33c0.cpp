// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7a33c0_Self_5f0;
struct Unk_7a33c0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x338];
    Unk_7a33c0_Self_5f0* field_5f0;
    u8 _5f8[0x120];
    void* field_718;
};
PKMN_OFFSET_ASSERT(Unk_7a33c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7a33c0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7a33c0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7a33c0_Self, field_718, 0x718);
struct Unk_7a33c0_Self_5f0 {
    u32 _0[0x7];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7a33c0_Self_5f0, field_1c, 0x1c);
void Unk_12b8440(void*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_23a8ba8;

// 0x71007a33c0
void Unk_7a33c0(void* a0) {
    Unk_7a33c0_Self* self = static_cast<Unk_7a33c0_Self*>(a0);
    u64 v0 = static_cast<u64>(self->field_5f0->field_1c);
    Unk_12b8440(static_cast<Unk_Stride<0x218>*>(self->field_718) + v0);
    u32 v1 = self->field_5f0->field_1c;
    void* p0 = reinterpret_cast<Unk_Stride<0x8>*>(&Unk_23a8ba8) + v1;
    Unk_e83c60(reinterpret_cast<u64>(self->field_100),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                           *static_cast<u64*>(p0)));
}
