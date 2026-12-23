// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787320;
struct Unk_1787960_arg1;
struct Unk_1787ac0_Buffer;
struct Unk_1787ac0_Info;
struct Unk_1787ac0_Pool;
struct Unk_1791080_Device;
struct Unk_5f2480_Self;
struct Unk_5f7190;
struct Unk_5faec0_Block;
struct Unk_5f6fe0_Local50 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Local50, field_8, 0x8);
struct Unk_5f6fe0_Self_50;
struct Unk_5f6fe0_Local70 {
    u64 field_0;
    Unk_5f6fe0_Self_50* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Local70, field_18, 0x18);
struct Unk_5f6fe0_Self {
    u64 _0[0x9];
    u64 field_48;
    Unk_5f6fe0_Self_50* field_50;
    u64 field_58;
    u64 field_60;
    u32 field_68;
    s32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Self, field_6c, 0x6c);
struct Unk_5f6fe0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f6fe0_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f6fe0_Self_50, field_48, 0x48);
void Unk_1787320_set(Unk_1787320*);
Unk_5f6fe0_Local70 Unk_5f2480(Unk_5f2480_Self*, s32, u64, s64);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_1787ac0(Unk_1787ac0_Buffer*,
                 Unk_1791080_Device*,
                 const Unk_1787ac0_Info*,
                 Unk_1787ac0_Pool*,
                 s64,
                 u64);
void* Unk_5f7190_call(const Unk_5f7190*);
extern u8 Unk_2773708;

// 0x71005f6fe0
void Unk_5f6fe0(void* a0, u32 a1, u64 a2, u32 a3, void* a4) {
    Unk_5f6fe0_Self* self = static_cast<Unk_5f6fe0_Self*>(a0);
    u64 v0 = static_cast<s64>(static_cast<s32>(a3)) * a2;
    Unk_5f6fe0_Local50 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    l0.field_0 = static_cast<u32>(v0);
    l0.field_4 = a1;
    Unk_5f6fe0_Local70 l1 =
        Unk_5f2480(static_cast<Unk_5f2480_Self*>(a4), 0, v0,
                   Unk_1787960_call(&Unk_2773708, reinterpret_cast<const Unk_1787960_arg1*>(&l0)));
    void* p0 = &self->field_48;
    self->field_48 = l1.field_0;
    Unk_5f6fe0_Self_50* p1 = self->field_50;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5f6fe0_Self_50_48*>(&p1->field_48)->vf3();
        self->field_50 = nullptr;
    }
    self->field_50 = l1.field_8;
    self->field_58 = l1.field_10;
    self->field_60 = l1.field_18;
    l1.field_0 = 0;
    l1.field_8 = nullptr;
    l1.field_10 = static_cast<u64>(-1);
    l1.field_18 = 0;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(&l1));
    Unk_5f6fe0_Self_50* p2 = l1.field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5f6fe0_Self_50_48*>(&p2->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    Unk_1787ac0(reinterpret_cast<Unk_1787ac0_Buffer*>(self),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708),
                reinterpret_cast<const Unk_1787ac0_Info*>(&l0),
                static_cast<Unk_1787ac0_Pool*>(Unk_5f7190_call(static_cast<const Unk_5f7190*>(p0))),
                self->field_58, self->field_60);
    self->field_68 = static_cast<u32>(a2);
    self->field_6c = a3;
}
