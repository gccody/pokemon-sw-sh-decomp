// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_2401c50;
template <typename>
struct Unk_239a418_Ref;
struct Unk_f9e340_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_2401c50> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_f9e340_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2401c50>, m_ptr, 0x0);
struct Unk_f9e340_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9e340_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9e340_Self_48;
struct Unk_f9e340_Self {
    u8 _0[0x3b];
    u8 field_3b;
    u8 _3c[0x4];
    void* field_40;
    Unk_f9e340_Self_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e340_Self, field_3b, 0x3b);
PKMN_OFFSET_ASSERT(Unk_f9e340_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f9e340_Self, field_48, 0x48);
struct Unk_f9e340_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e340_Self_48, field_48, 0x48);
struct Unk_f9e340_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e340_Local28_0, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
struct Unk_f9d0b0_Kind {
    u8 field_0;
    u8 field_1;
};
void Unk_f9d0b0(void*, void*, Unk_f9d0b0_Kind);

// 0x7100f9e340
void Unk_f9e340(void* a0) {
    Unk_f9e340_Self* self = static_cast<Unk_f9e340_Self*>(a0);
    if (self->field_3b == 0) {
        return;
    }
    void* p0 = self->field_40;
    Unk_239a418_Ref<Unk_2401c50> l0;
    if (p0 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_2401c50>(
            Unk_Lock<Unk_2401c50>(static_cast<Unk_239a418_Handle*>(p0)));
        Unk_f9e340_Local28_0* p1 = l0.m_ptr;
        if (p1 != nullptr) {
            Unk_f9e340_Self_48* p2 = self->field_48;
            Unk_f9e340_Self_48* l1;
            l1 = p2;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_f9e340_Self_48_48*>(&p2->field_48)->vf2();
            }
            Unk_f9d0b0(p1, &l1, Unk_f9d0b0_Kind{0, 0});
            Unk_f9e340_Self_48* p3 = l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_f9e340_Self_48_48*>(&p3->field_48)->vf3();
                l1 = nullptr;
            }
            Unk_f9e340_Local28_0* p4 = l0.m_ptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_f9e340_Local28_0_48*>(&p4->field_48)->vf3();
                l0.m_ptr = nullptr;
            }
        }
        return;
    }
    l0.m_ptr = nullptr;
}
