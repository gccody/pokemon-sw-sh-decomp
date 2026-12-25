// Scope: common
#include <types.h>
#include <new>
struct Unk_239a418_Handle;
struct Unk_27d1a28;
template <typename>
struct Unk_239a418_Ref;
struct Unk_8d0e30_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_27d1a28> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_8d0e30_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_27d1a28>, m_ptr, 0x0);
struct Unk_8d0e30_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d0e30_Self_60 {
    u32 field_0;
    u8 _4[0x64];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_8d0e30_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d0e30_Self_60, field_68, 0x68);
struct Unk_8d0e30_Local28_0_98;
struct Unk_8d0e30_Local28_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x40];
    Unk_8d0e30_Local28_0_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_8d0e30_Local28_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8d0e30_Local28_0, field_98, 0x98);
struct Unk_8d0e30_Local28_0_98_0;
struct Unk_8d0e30_Local28_0_98 {
    Unk_8d0e30_Local28_0_98_0* field_0;
    Unk_8d0e30_Local28_0_98_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8d0e30_Local28_0_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d0e30_Local28_0_98, field_8, 0x8);
struct Unk_8d0e30_Local28_0_98_0 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_8d0e30_Local28_0_98_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d0e30_Local28_0_98_0, field_8, 0x8);
struct Unk_8d0e30_S0 {
    u64 field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_8d0e30_S0, field_0, 0x0);
struct Unk_8d0e30_Self {
    u64 _0[0xc];
    Unk_8d0e30_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d0e30_Self, field_60, 0x60);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x71008d0e30
bool Unk_8d0e30(void* a0, u8 a1) {
    Unk_8d0e30_Self* self = static_cast<Unk_8d0e30_Self*>(a0);
    Unk_8d0e30_Self_60* p0 = self->field_60;
    if (p0->field_0 == 1) {
        return false;
    }
    void* p1 = p0->field_68;
    Unk_239a418_Ref<Unk_27d1a28> l0;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_27d1a28>(
            Unk_Lock<Unk_27d1a28>(static_cast<Unk_239a418_Handle*>(p1)));
    } else {
        l0.m_ptr = nullptr;
    }
    Unk_8d0e30_Local28_0* p2 = l0.m_ptr;
    Unk_8d0e30_Local28_0_98* p3 = p2->field_98;
    bool v1;
    if (p3 != nullptr) {
        Unk_8d0e30_Local28_0_98_0* p4 = p3->field_0;
        Unk_8d0e30_Local28_0_98_0* p5 = p3->field_8;
        if (p4 != p5) {
            Unk_8d0e30_Local28_0_98_0* p6 = p4;
            do {
                u64 v0 = p6->field_0;
                if (v0 != 0 && v0 == reinterpret_cast<Unk_8d0e30_S0*>(
                                         reinterpret_cast<u8*>(self->field_60) +
                                         0x30)[static_cast<u8>(static_cast<u64>(a1))]
                                         .field_0) {
                    v1 = p6->field_8 != 0;
                    break;
                }
                v1 = false;
                p6 = p6 + 1;
            } while (p5 != p6);
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    if (p2 == nullptr) {
        return v1;
    }
    reinterpret_cast<Unk_8d0e30_Local28_0_48*>(&p2->field_50)->vf3();
    l0.m_ptr = nullptr;
    return v1;
}
