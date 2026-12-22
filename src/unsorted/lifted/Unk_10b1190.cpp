// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10b1190_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10b1190_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10b1190_Self_0, field_80, 0x80);
struct Unk_10b4990_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10b4990_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10b4990_Self_0, field_80, 0x80);
void Unk_104dd10(void*, u32);
extern void* Unk_24ba598;
void Unk_104dcc0(void*, u32);

// 0x71010b1190
void Unk_10b1190(void* a0) {
    Unk_10b1190_Self_0** self = static_cast<Unk_10b1190_Self_0**>(a0);
    Unk_104dd10(Unk_24ba598, 2);
    Unk_10b1190_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_60)(p0->field_80);
}

// 0x71010b4990
void Unk_10b4990(void* a0) {
    Unk_10b4990_Self_0** self = static_cast<Unk_10b4990_Self_0**>(a0);
    Unk_104dcc0(Unk_24ba598, 0);
    Unk_10b4990_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_60)(p0->field_80);
}
