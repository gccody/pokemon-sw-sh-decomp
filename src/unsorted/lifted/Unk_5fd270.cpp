// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1789770_Info;
struct Unk_1789940_Pool;
struct Unk_1789c10_MemoryPool;
struct Unk_1791080_Device;
struct Unk_5f2480_Self;
struct Unk_5f7190;
struct Unk_5faec0_Block;
struct Unk_5fd270_Self_98;
struct Unk_5fd270_Self {
    u64 _0[0xa];
    u8 field_50[0x40];
    u64 field_90;
    Unk_5fd270_Self_98* field_98;
    u64 field_a0;
    void* field_a8;
    u8 _b0[0x78];
    u32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_5fd270_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5fd270_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5fd270_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5fd270_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5fd270_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5fd270_Self, field_128, 0x128);
struct Unk_5fd270_Local60 {
    u64 field_0;
    Unk_5fd270_Self_98* field_8;
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5fd270_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5fd270_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fd270_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fd270_Local60, field_18, 0x18);
struct Unk_5fd270_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_5fd270_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fd270_Self_98, field_48, 0x48);
u64 Unk_1789770(const Unk_1791080_Device*, const Unk_1789770_Info*);
Unk_5fd270_Local60 Unk_5f2480(Unk_5f2480_Self*, s32, u64, s64);
u64 Unk_1789860(const Unk_1791080_Device*, const Unk_1789770_Info*);
void Unk_5f7130(Unk_5faec0_Block*);
void* Unk_5f7190_call(const Unk_5f7190*);
void Unk_1789940(Unk_1789940_Pool*,
                 const Unk_1791080_Device*,
                 const Unk_1789770_Info*,
                 const Unk_1789c10_MemoryPool*,
                 s64,
                 void*);
extern Unk_2773ff0_Data_0* Unk_27736f0;
extern u8 Unk_2773708;

// 0x71005fd270
void Unk_5fd270(void* a0, void* a1, u32 a2) {
    Unk_5fd270_Self* self = static_cast<Unk_5fd270_Self*>(a0);
    self->field_128 = a2;
    Unk_2773ff0_Data_0* p0 = Unk_27736f0;
    void* p1 = p0->field_10;
    u64 r0 = Unk_1789770(reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                         static_cast<const Unk_1789770_Info*>(a1));
    Unk_5fd270_Local60 l0 =
        Unk_5f2480(static_cast<Unk_5f2480_Self*>(p1), 0, r0,
                   Unk_1789860(reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                               static_cast<const Unk_1789770_Info*>(a1)));
    u64 v0 = l0.field_0;
    Unk_5fd270_Self_98* p2 = self->field_98;
    void* p3 = &self->field_90;
    self->field_90 = v0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5fd270_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_5fd270_Self_98* p4 = l0.field_8;
    self->field_98 = p4;
    u64 v1 = l0.field_10;
    self->field_a0 = v1;
    void* p5 = l0.field_18;
    self->field_a8 = p5;
    l0.field_0 = 0;
    l0.field_8 = nullptr;
    l0.field_10 = static_cast<u64>(-1);
    l0.field_18 = nullptr;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(&l0));
    Unk_5fd270_Self_98* p6 = l0.field_8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_5fd270_Self_98_48*>(&p6->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    void* r1 = Unk_5f7190_call(static_cast<const Unk_5f7190*>(p3));
    u64 v2 = self->field_a0;
    void* p7 = self->field_a8;
    Unk_1789940(reinterpret_cast<Unk_1789940_Pool*>(self->field_50),
                reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                static_cast<const Unk_1789770_Info*>(a1),
                static_cast<const Unk_1789c10_MemoryPool*>(r1), v2, p7);
}
