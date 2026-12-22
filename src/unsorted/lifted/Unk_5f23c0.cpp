// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787350;
struct Unk_1791080_Device;
struct Unk_5f23c0_Self_0;
struct Unk_5f23c0_Self_8;
struct Unk_5f23c0_Self {
    Unk_5f23c0_Self_0* field_0;
    Unk_5f23c0_Self_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5f23c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f23c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f23c0_Self, field_10, 0x10);
struct Unk_5f23c0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f23c0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0_10;
struct Unk_2773ff0_Data_0 {
    u64 _0[0x2];
    Unk_2773ff0_Data_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_2773ff0_Data_0_10 {
    Unk_5f23c0_Self_0* field_0;
    Unk_5f23c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_10, field_8, 0x8);
struct Unk_5f23c0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f23c0_Self_0, field_48, 0x48);
struct Unk_5f23c0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f23c0_Self_8, field_48, 0x48);
struct Unk_5f3440_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5f3440_Local50, field_38, 0x38);
extern Unk_2773ff0_Data_0* Unk_27736f0;
void Unk_1787350_set(Unk_1787350*);
void Unk_1791080(Unk_1791080_Device*, void*);
extern u8 Unk_2773708;
void Unk_1791050(void*);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_1791070_update();
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71005f23c0
void Unk_5f23c0(void* a0) {
    Unk_5f23c0_Self* self = static_cast<Unk_5f23c0_Self*>(a0);
    self->field_10 = 0;
    self->field_0 = nullptr;
    self->field_8 = nullptr;
    Unk_2773ff0_Data_0_10* p0 = Unk_27736f0->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_5f23c0_Self_0* p1 = p0->field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5f23c0_Self_0_48*>(&p1->field_48)->vf2();
    }
    Unk_5f23c0_Self_0* p2 = self->field_0;
    self->field_0 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5f23c0_Self_0_48*>(&p2->field_48)->vf3();
    }
    Unk_5f23c0_Self_8* p3 = p0->field_8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5f23c0_Self_8_48*>(&p3->field_48)->vf2();
    }
    Unk_5f23c0_Self_8* p4 = self->field_8;
    self->field_8 = p3;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_5f23c0_Self_8_48*>(&p4->field_48)->vf3();
}

// 0x71005f3440
void Unk_5f3440() {
    Unk_5f3440_Local50 l0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_1787350_set(reinterpret_cast<Unk_1787350*>(&l0));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    Unk_1791080(reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708), &l0);
}

// 0x71005f34a0
void Unk_5f34a0() {
    Unk_1791050(&Unk_2773708);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_1791070_update), &Unk_2773708,
                 &__dso_handle);
}
