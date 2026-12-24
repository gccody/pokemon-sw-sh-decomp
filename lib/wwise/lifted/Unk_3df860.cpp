// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3dd7b0_Ctx;
struct Unk_3dd7b0_T;
struct Unk_3df860_Self {
    u64 _0[0x7];
    u64 field_38;
    u32 field_40;
    u8 _44[0x8];
    u16 field_4c;
    u8 _4e[0x2];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u8 _68[0x4];
    u32 field_6c;
    u8 _70[0x8];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 field_98[0x18];
    u32 field_b0;
    u8 _b4[0x4];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0x7];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3df860_Self, field_f0, 0xf0);
struct Unk_23852e8_0 {
    virtual ~Unk_23852e8_0();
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    u8 _8[0x20];
};
struct Unk_23852e8_28 {
    virtual void vf28_0();
    virtual void vf28_1();
    virtual void vf28_2();
    virtual void vf28_3();
    virtual void vf28_4();
    virtual void vf28_5();
    virtual void vf28_6();
    virtual void vf28_7();
    virtual void vf28_8();
    virtual void vf28_9();
    virtual void vf28_10();
    virtual void vf28_11();
    virtual void vf28_12();
    virtual void vf28_13();
    virtual void vf28_14();
    virtual void vf28_15();
    virtual void vf28_16();
};
struct Unk_23852e8_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
    virtual void vf30_3();
    virtual void vf30_4();
    virtual void vf30_5();
    virtual void vf30_6();
    virtual void vf30_7();
    virtual void vf30_8();
    virtual void vf30_9();
    virtual void vf30_10();
    virtual void vf30_11();
    virtual void vf30_12();
    virtual void vf30_13();
};
struct Unk_23852e8 : Unk_23852e8_0, Unk_23852e8_28, Unk_23852e8_30 {
    ~Unk_23852e8();
    Unk_23852e8() {}
};
struct Unk_23855d0 {
    virtual ~Unk_23855d0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23855d0() {}
};
void Unk_3dd7b0(Unk_3dd7b0_T*, Unk_3dd7b0_Ctx*);

// 0x71003df860
void Unk_3df860(void* a0, void* a1) {
    Unk_3df860_Self* self = static_cast<Unk_3df860_Self*>(a0);
    Unk_3dd7b0(reinterpret_cast<Unk_3dd7b0_T*>(self), static_cast<Unk_3dd7b0_Ctx*>(a1));
    self->field_40 = 0;
    self->field_78 = 0;
    new (self) Unk_23852e8;
    self->field_6c = 0;
    self->field_80 = 0;
    self->field_b0 = 0;
    memset(self->field_98, 0, 0x14);
    new (reinterpret_cast<u8*>(self) + 0x88) Unk_23855d0;
    self->field_90 = 0;
    self->field_b8 = -1;
    self->field_c0 = -1;
    self->field_e8 = static_cast<u32>(-1);
    self->field_d8 = 0;
    self->field_e0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0x2b;
    self->field_f0 = 0;
    self->field_38 = 0;
    self->field_4c = 0;
    self->field_50 = 0;
    self->field_58 = 0x3f800000ffffffff;
    self->field_60 = 0x1ffffffff;
    self->field_c8 = 0;
    self->field_d0 = 0;
}
