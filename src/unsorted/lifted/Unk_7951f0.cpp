// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_7951f0_Self_5f8;
struct Unk_7951f0_Local18 {
    Unk_7951f0_Local18() {}
    Unk_7951f0_Local18(const Unk_7951f0_Local18&);
    Unk_7951f0_Self_5f8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7951f0_Local18, field_0, 0x0);
struct Unk_7951f0_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_7951f0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x5e8];
    Unk_7951f0_Self_5f8* field_5f8;
    Unk_7951f0_Self_5f8* field_600;
    Unk_7951f0_Self_5f8* field_608;
    Unk_7951f0_Self_5f8* field_610;
};
PKMN_OFFSET_ASSERT(Unk_7951f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7951f0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7951f0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7951f0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7951f0_Self, field_610, 0x610);
struct Unk_7951f0_Self_5f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7951f0_Self_5f8, field_48, 0x48);
Unk_7951f0_Local18 Unk_799840(void*, void*);

// 0x71007951f0
void Unk_7951f0(void* a0) {
    Unk_7951f0_Self* self = static_cast<Unk_7951f0_Self*>(a0);
    void* p0 = self->field_8;
    Unk_7951f0_Self_5f8* p2;
    {
        Unk_7951f0_Local18 l0 = Unk_799840(p0, Unk_Temporary(static_cast<void*>(p0)));
        Unk_7951f0_Self_5f8* p1 = self->field_5f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_7951f0_Self_5f8_48*>(&p1->field_48)->vf3();
            self->field_5f8 = nullptr;
        }
        p2 = l0.field_0;
    }
    void* p3 = self->field_8;
    self->field_5f8 = p2;
    Unk_7951f0_Self_5f8* p5;
    {
        Unk_7951f0_Local18 l1 = Unk_799840(p3, Unk_Temporary(static_cast<void*>(p3)));
        Unk_7951f0_Self_5f8* p4 = self->field_600;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_7951f0_Self_5f8_48*>(&p4->field_48)->vf3();
            self->field_600 = nullptr;
        }
        p5 = l1.field_0;
    }
    void* p6 = self->field_8;
    self->field_600 = p5;
    Unk_7951f0_Self_5f8* p8;
    {
        Unk_7951f0_Local18 l2 = Unk_799840(p6, Unk_Temporary(static_cast<void*>(p6)));
        Unk_7951f0_Self_5f8* p7 = self->field_608;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_7951f0_Self_5f8_48*>(&p7->field_48)->vf3();
            self->field_608 = nullptr;
        }
        p8 = l2.field_0;
    }
    void* p9 = self->field_8;
    self->field_608 = p8;
    Unk_7951f0_Local18 l3 = Unk_799840(p9, Unk_Temporary(static_cast<void*>(p9)));
    Unk_7951f0_Self_5f8* p10 = self->field_610;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_7951f0_Self_5f8_48*>(&p10->field_48)->vf3();
        self->field_610 = nullptr;
    }
    self->field_610 = l3.field_0;
}
