// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432458 {
    void* Unk_1366a40(s32, u32*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7a21c0_Self {
    u64 _0[0xc8];
    s32 field_640;
    u8 _644[0xf4];
    u32 field_738;
};
PKMN_OFFSET_ASSERT(Unk_7a21c0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a21c0_Self, field_738, 0x738);
struct Unk_7a2250_Self {
    u64 _0[0xc8];
    s32 field_640;
    u8 _644[0xf4];
    u32 field_738;
};
PKMN_OFFSET_ASSERT(Unk_7a2250_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a2250_Self, field_738, 0x738);
struct Unk_7a30a0_Self {
    u64 _0[0xc8];
    s32 field_640;
    u8 _644[0xf4];
    u32 field_738;
};
PKMN_OFFSET_ASSERT(Unk_7a30a0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a30a0_Self, field_738, 0x738);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
bool Unk_786cf0(u16);

// 0x71007a21c0
u32 Unk_7a21c0(void* a0) {
    Unk_7a21c0_Self* self = static_cast<Unk_7a21c0_Self*>(a0);
    Unk_2432458* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    u32 l0;
    u32 v0 = static_cast<u32*>(p0->Unk_1366a40(
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x64c)[self->field_640],
        &l0))[self->field_738];
    u32 v1 = (v0 & 0x3fff8000) == 0 ? 0 : v0 & 0x7fff;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
        return v1;
    }
    return v1;
}

// 0x71007a2250
u32 Unk_7a2250(void* a0) {
    Unk_7a2250_Self* self = static_cast<Unk_7a2250_Self*>(a0);
    Unk_2432458* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    u32 l0;
    u32 v0 = static_cast<u32*>(p0->Unk_1366a40(
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x64c)[self->field_640],
        &l0))[self->field_738];
    u32 v1 = (v0 & 0x7fff) == 0 ? 0 : v0 >> 0xf & 0x7fff;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
        return v1;
    }
    return v1;
}

// 0x71007a30a0
bool Unk_7a30a0(void* a0) {
    Unk_7a30a0_Self* self = static_cast<Unk_7a30a0_Self*>(a0);
    Unk_2432458* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    u32 l0;
    u32 v0 = static_cast<u32*>(p0->Unk_1366a40(
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x64c)[self->field_640],
        &l0))[self->field_738];
    u32 v1 = (v0 & 0x3fff8000) == 0 ? 0 : v0 & 0x7fff;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
    }
    return Unk_786cf0(static_cast<u16>(v1));
}
