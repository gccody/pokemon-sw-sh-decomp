// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_382b10_Local40 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
    f32 field_20;
    bool field_24;
    u8 _25[0x3];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_382b10_Local40, field_28, 0x28);
struct Unk_382b10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*);
};
struct Unk_382b60_Local40 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
    f32 field_20;
    bool field_24;
    u8 _25[0x3];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_382b60_Local40, field_28, 0x28);
struct Unk_382b60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*);
};

// 0x7100382b10
void Unk_382b10(void* a0, u64 a1, u32 a2, u32 a3, u32 a4) {
    Unk_382b10_Self* self = static_cast<Unk_382b10_Self*>(a0);
    Unk_382b10_Local40 l0;
    l0.field_1c = false;
    l0.field_28 = 0;
    l0.field_20 = 0.0f;
    l0.field_24 = false;
    l0.field_14 = a3;
    l0.field_18 = a4;
    l0.field_0 = 1;
    l0.field_8 = a1;
    l0.field_10 = a2;
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(&l0) + 0x21) = false;
    self->vf19(&l0);
}

// 0x7100382b60
void Unk_382b60(void* a0, u64 a1, u32 a2, u32 a3, u32 a4) {
    Unk_382b60_Self* self = static_cast<Unk_382b60_Self*>(a0);
    Unk_382b60_Local40 l0;
    l0.field_1c = false;
    l0.field_28 = 0;
    l0.field_20 = 0.0f;
    l0.field_24 = false;
    l0.field_14 = a3;
    l0.field_18 = a4;
    l0.field_0 = 2;
    l0.field_8 = a1;
    l0.field_10 = a2;
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(&l0) + 0x21) = false;
    self->vf19(&l0);
}
