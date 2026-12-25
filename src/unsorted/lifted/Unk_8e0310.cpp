// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_8da190_Self_a60;
struct Unk_8da190_S1;
struct Unk_8da190_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8da190_Self_a60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8da190_Self_a60, field_48, 0x48);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23bc600 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bc600, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23bc600, field_60, 0x60);
struct Unk_8e0310_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e0310_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x118];
    Unk_23bc600* field_180;
};
PKMN_OFFSET_ASSERT(Unk_8e0310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8e0310_Self, field_180, 0x180);
extern "C" void* memcpy(void*, const void*, unsigned long);
u16 Unk_65c7c0(const void*, s64);

// 0x71008e0310
void Unk_8e0310(void* a0, void* a1) {
    Unk_8e0310_Self* self = static_cast<Unk_8e0310_Self*>(a0);
    Unk_23bc600* p0 = self->field_180;
    Unk_23bc600* p2;
    if (p0 == nullptr) {
        Unk_New l0;
        Unk_23bc600* r0 =
            (&l0)->Create<Unk_23bc600>(static_cast<Unk_239a418_Allocator*>(self->field_60));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_8e0310_Self_180_48*>(&r0->field_48)->vf2();
        }
        Unk_23bc600* p1 = self->field_180;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8e0310_Self_180_48*>(&p1->field_48)->vf3();
            self->field_180 = nullptr;
        }
        self->field_180 = r0;
        p2 = r0;
    } else {
        p2 = p0;
    }
    memcpy(p2->field_60, static_cast<const void*>(a1), 0x2300);
    Unk_23bc600* p3 = self->field_180;
    if (p3 == nullptr) {
        return;
    }
    Unk_65c7c0(p3->field_60, 0x22fc);
}
