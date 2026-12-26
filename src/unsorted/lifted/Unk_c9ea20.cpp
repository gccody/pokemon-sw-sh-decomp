// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_c9ea20_Self_70;
struct Unk_c9ea20_Self_140;
struct Unk_c9ea20_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0x5];
    Unk_c9ea20_Self_70* field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 field_8c[0x18];
    u32 field_a4;
    u8 _a8[0x8];
    s32 field_b0;
    u8 _b4[0x34];
    u32 field_e8;
    u8 _ec[0x10];
    u32 field_fc;
    u8 _100[0x30];
    u64 field_130;
    u64 field_138;
    Unk_c9ea20_Self_140* field_140;
    u8 _148[0x8];
    u64 field_150;
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self, field_158, 0x158);
struct Unk_c9ea20_Local40_18;
struct Unk_c9ea20_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_c9ea20_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c9ea20_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c9ea20_Local40, field_18, 0x18);
struct Unk_c9ea20_Self_70 {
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
    virtual void vf50(void*, u32);
};
struct Unk_c9ea20_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_c9ea20_Local40 Unk_5cfad0() const;
};
struct Unk_c9ea20_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_23e0878_Data {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_23e0878_Data, field_94, 0x94);
struct Unk_c9ea20_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c9ea20_Local40_18, field_48, 0x48);
struct Unk_c9ea20_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c9ea20_Self_140, field_48, 0x48);
void Unk_c9c9b0(void*, bool);
void Unk_c9e0d0(void*, bool);
extern Unk_23e0878_Data Unk_23e0878;
extern Unk_5cfad0_Literal Unk_23e0a20 __attribute__((visibility("hidden")));

// 0x7100c9ea20
void Unk_c9ea20(void* a0) {
    Unk_c9ea20_Self* self = static_cast<Unk_c9ea20_Self*>(a0);
    s32 v0 = self->field_b0;
    self->field_60 = 0;
    self->field_6a = false;
    self->field_a4 = 0;
    self->field_78 = 0;
    Unk_c9ea20_Self_70* p0 = self->field_70;
    self->field_80 = 0;
    memset(self->field_8c, 0, 0xd);
    if (v0 >= 1) {
        self->field_b0 = Unk_23e0878.field_94 + 1;
    }
    if (self->field_e8 == 3) {
        self->field_88 = 0;
        Unk_c9ea20_Local40 l0;
        l0.field_0 = 0xf39d0c2019596ff3;
        l0.field_8 = "fi_common_event";
        l0.field_10 = 0xf;
        l0.field_18 = nullptr;
        p0->vf50(&l0, 0);
        Unk_c9ea20_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c9ea20_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        new (&l0) Unk_c9ea20_Local40((&Unk_23e0a20)->Unk_5cfad0());
        p0->vf50(&l0, self->field_fc);
        Unk_c9ea20_Local40_18* p2 = l0.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c9ea20_Local40_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        l0.field_0 = 0x6f5d089c1c3de9c9;
        l0.field_8 = "speak";
        l0.field_10 = 5;
        l0.field_18 = nullptr;
        p0->vf50(&l0, 0);
        Unk_c9ea20_Local40_18* p3 = l0.field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c9ea20_Local40_18_48*>(&p3->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    Unk_c9c9b0(self, true);
    Unk_c9e0d0(self, true);
    Unk_c9ea20_Self_140* p4 = self->field_140;
    self->field_130 = 0;
    self->field_138 = 0;
    self->field_150 = 0;
    self->field_158 = 0;
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x140), 0, 0x9);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c9ea20_Self_140_48*>(&p4->field_48)->vf3();
    }
}
