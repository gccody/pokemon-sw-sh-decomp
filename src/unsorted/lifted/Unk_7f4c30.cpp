// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

class Unk_239a418_Handle;
struct Unk_7f4100_Local48_0;
struct Unk_7f4100_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7f4100_Local48_0, field_48, 0x48);
struct Unk_7f4c30_Self_a10;
struct Unk_7f4c30_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x308];
    u8 field_310[0x95];
    u8 field_3a5;
    u8 _3a6[0x66a];
    Unk_7f4c30_Self_a10* field_a10;
    u8 _a18[0x50];
    u32 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self, field_a68, 0xa68);
struct Unk_7f4c30_Self_a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f4c30_Self_a10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self_a10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7f4c30_Self_a10, field_60, 0x60);
struct Unk_27ced58_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27ced30_Data_0 {
    virtual void vf0();
};
struct Unk_27ced38_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27ced58_Data {
    Unk_27ced58_Data_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27ced58_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ced58_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ced58_Data, field_10, 0x10);
struct Unk_27ced38_Data {
    Unk_27ced38_Data_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27ced38_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ced38_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ced38_Data, field_10, 0x10);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7f38a0(void*, void*, void*, void*);
void Unk_7f4000(void*, u64, void*);
void Unk_7f4210(void*, u32, u32, void*);
void Unk_e87fe0(u64, void*);
extern u64 Unk_27ced50 __attribute__((visibility("hidden")));
extern Unk_27ced58_Data Unk_27ced58 __attribute__((visibility("hidden")));
extern Unk_27ced30_Data_0* Unk_27ced30 __attribute__((visibility("hidden")));
extern Unk_27ced38_Data Unk_27ced38 __attribute__((visibility("hidden")));

// 0x71007f4c30
void Unk_7f4c30(void* a0,
                void* a1,
                Unk_239a418_Handle& a2,
                u32 a3,
                u32 a4,
                u32 a5,
                void* a6,
                u32 a7,
                u64 a8) {
    Unk_7f4c30_Self* self = static_cast<Unk_7f4c30_Self*>(a0);
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, a1, a6, reinterpret_cast<void*>(a8));
    Unk_7f4000(self, reinterpret_cast<u64>(&a2), reinterpret_cast<void*>(a8));
    Unk_7f4210(self, 2, a3, reinterpret_cast<void*>(a8));
    Unk_7f4210(self, 1, a4, reinterpret_cast<void*>(a8));
    Unk_7f4210(self, 3, a5, reinterpret_cast<void*>(a8));
    Unk_7f4c30_Self_a10* p0 = self->field_a10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7f4c30_Self_a10_48*>(&p0->field_48)->vf2();
    }
    Unk_e87fe0(p0->field_60, self->field_310);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7f4c30_Self_a10_48*>(&p0->field_48)->vf3();
    }
    self->field_0 = 1;
    self->field_4 = a7;
    self->field_3a5 = 3;
}

// 0x71007f7090
void Unk_7f7090() {
    u64 v0 = Unk_27ced50;
    Unk_27ced50 = 0;
    if (v0 != 0) {
        Unk_27ced58.field_0->vf3(v0, Unk_27ced58.field_8, Unk_27ced58.field_10);
    }
    Unk_27ced30_Data_0* p0 = Unk_27ced30;
    Unk_27ced30 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    Unk_27ced38.field_0->vf3(p0, Unk_27ced38.field_8, Unk_27ced38.field_10);
}
