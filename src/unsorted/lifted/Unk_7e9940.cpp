// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9e10;
struct Unk_23ac748 {
    virtual ~Unk_23ac748();
    Unk_23ac748(u16);
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23ac748, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ac748, field_58, 0x58);
struct Unk_23ac788 {
    virtual ~Unk_23ac788();
    Unk_23ac788();
    u16 field_8;
    bool field_a;
    u8 _b[0x11];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_23ac788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac788, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_23ac788, field_1c, 0x1c);
struct Unk_23ac7a8 {
    virtual ~Unk_23ac7a8();
    Unk_23ac7a8(void*);
    u8 field_8[0xc00];
    u32 field_c08;
};
PKMN_OFFSET_ASSERT(Unk_23ac7a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac7a8, field_c08, 0xc08);
struct Unk_23ac7c8 {
    virtual ~Unk_23ac7c8();
    Unk_23ac7c8(void*);
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23ac7c8, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7e9fe0(u64, void*);
void Unk_7e9e10_setField8(Unk_7e9e10*, u16);
void Unk_7ea4a0(u64, void*);
void Unk_7ea5d0(void*);

// 0x71007e9940
Unk_23ac748::Unk_23ac748(u16 a0) {
    field_8 = a0;
    field_50 = 0;
    field_58 = 0;
    field_40 = 0;
    field_48 = 0;
    field_30 = 0;
    field_38 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
}

// 0x71007e9dc0
Unk_23ac788::Unk_23ac788() {
    field_8 = 0;
    field_a = false;
    field_1c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x14) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xc) = 0;
}

// 0x71007e9f70
Unk_23ac7a8::Unk_23ac7a8(void* a0) {
    memset(field_8, 0, 0xc04);
    Unk_7e9fe0(reinterpret_cast<u64>(this), a0);
    field_c08 = 0;
    u64 v0 = 8;
    do {
        Unk_7e9e10_setField8(reinterpret_cast<Unk_7e9e10*>(
                                 *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + v0)),
                             0);
        v0 = v0 + 0x20;
    } while (v0 != 0xc08);
}

// 0x71007ea450
Unk_23ac7c8::Unk_23ac7c8(void* a0) {
    memset(field_8, 0, 0x404);
    Unk_7ea4a0(reinterpret_cast<u64>(this), a0);
    Unk_7ea5d0(this);
}
