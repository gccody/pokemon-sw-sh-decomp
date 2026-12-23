// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24584e8 {
    virtual ~Unk_24584e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24584e8(u32);
    u32 field_8;
    u8 field_c[0xc];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_24584e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24584e8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_24584e8, field_18, 0x18);
struct Unk_24585c8 : Unk_24584e8 {
    ~Unk_24585c8();
    Unk_24585c8(u32, u16, u8, u8, void*, u32);
    u16 field_1c;
    u8 field_1e;
    u8 field_1f;
    u8 field_20[0x320];
    u32 field_340;
};
PKMN_OFFSET_ASSERT(Unk_24585c8, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_24585c8, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_24585c8, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_24585c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24585c8, field_340, 0x340);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
inline Unk_24584e8::Unk_24584e8(u32 a0) {
    field_8 = 0;
    memset(field_c, 0, 0xb);
    field_18 = a0;
}

// 0x71016757e0
Unk_24585c8::Unk_24585c8(u32 a0, u16 a1, u8 a2, u8 a3, void* a4, u32 a5) : Unk_24584e8(a0) {
    field_8 = 6;
    field_1c = a1;
    field_1e = a2;
    field_1f = a3;
    field_340 = a5;
    memcpy(field_20, static_cast<const void*>(a4), static_cast<u64>(a5));
}
