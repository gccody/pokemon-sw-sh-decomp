// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fae710_Self_0 {
    u8 _0[0x7c];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_fae710_Self_0, field_7c, 0x7c);
struct Unk_fae7a0_Self_0 {
    u8 _0[0x7c];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_fae7a0_Self_0, field_7c, 0x7c);
struct Unk_fae830_Self_0 {
    u8 _0[0x7c];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_fae830_Self_0, field_7c, 0x7c);
struct Unk_fae8c0_Self_0 {
    u8 _0[0x7c];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_fae8c0_Self_0, field_7c, 0x7c);
struct Unk_faea10_Self_0 {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    u8 _80[0x2e0];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_faea10_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_faea10_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faea10_Self_0, field_360, 0x360);
struct Unk_faeac0_Self_0 {
    u8 _0[0x7c];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_faeac0_Self_0, field_7c, 0x7c);
struct Unk_faeb10_Self_0 {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    u8 _80[0x2e0];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_faeb10_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_faeb10_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faeb10_Self_0, field_360, 0x360);
void Unk_fb55c0(void*);

// 0x7100fae710
void Unk_fae710(void* a0) {
    Unk_fae710_Self_0** self = static_cast<Unk_fae710_Self_0**>(a0);
    Unk_fae710_Self_0* p0 = *self;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 0x15;
}

// 0x7100fae7a0
void Unk_fae7a0(void* a0) {
    Unk_fae7a0_Self_0** self = static_cast<Unk_fae7a0_Self_0**>(a0);
    Unk_fae7a0_Self_0* p0 = *self;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 0x15;
}

// 0x7100fae830
void Unk_fae830(void* a0) {
    Unk_fae830_Self_0** self = static_cast<Unk_fae830_Self_0**>(a0);
    Unk_fae830_Self_0* p0 = *self;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 0x15;
}

// 0x7100fae8c0
void Unk_fae8c0(void* a0) {
    Unk_fae8c0_Self_0** self = static_cast<Unk_fae8c0_Self_0**>(a0);
    Unk_fae8c0_Self_0* p0 = *self;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 0x15;
}

// 0x7100faea10
void Unk_faea10(void* a0) {
    Unk_faea10_Self_0** self = static_cast<Unk_faea10_Self_0**>(a0);
    Unk_faea10_Self_0* p0 = *self;
    p0->field_78 = 0;
    Unk_fb55c0(p0->field_360);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 1;
}

// 0x7100faeac0
void Unk_faeac0(void* a0) {
    Unk_faeac0_Self_0** self = static_cast<Unk_faeac0_Self_0**>(a0);
    Unk_faeac0_Self_0* p0 = *self;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 0x15;
}

// 0x7100faeb10
void Unk_faeb10(void* a0) {
    Unk_faeb10_Self_0** self = static_cast<Unk_faeb10_Self_0**>(a0);
    Unk_faeb10_Self_0* p0 = *self;
    p0->field_78 = 0;
    Unk_fb55c0(p0->field_360);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 1;
}
