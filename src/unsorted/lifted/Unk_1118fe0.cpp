// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_2418fc0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1118fe0_Local40_0;
struct Unk_1118fe0_Local40 {
    Unk_1118fe0_Local40() {}
    Unk_1118fe0_Local40(const Unk_1118fe0_Local40&);
    Unk_1118fe0_Local40_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1118fe0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1118fe0_Local40, field_8, 0x8);
struct Unk_1118fe0_Local28_0;
struct Unk_1118fe0_Local28 {
    Unk_1118fe0_Local28() {}
    Unk_1118fe0_Local28(const Unk_1118fe0_Local28&);
    Unk_1118fe0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1118fe0_Local28, field_0, 0x0);
struct Unk_1118fe0_Local48_0;
template <>
struct Unk_239a418_Ref<Unk_2418fc0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1118fe0_Local48_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2418fc0>, m_ptr, 0x0);
struct Unk_1118fe0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1118fe0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1118fe0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1118fe0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1118fe0_Self_70;
struct Unk_1118fe0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x60];
    Unk_1118fe0_Self_70* field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1118fe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1118fe0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1118fe0_Self, field_78, 0x78);
struct Unk_1118fe0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118fe0_Self_70, field_48, 0x48);
struct Unk_1118fe0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118fe0_Local48_0, field_48, 0x48);
struct Unk_1118fe0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118fe0_Local40_0, field_48, 0x48);
struct Unk_1118fe0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118fe0_Local28_0, field_48, 0x48);
Unk_1118fe0_Local40_0* Unk_ce3990();
u64 Unk_ce39b0();
Unk_1118fe0_Local28 Unk_111b550(void*, u64);
Unk_1118fe0_Local40 Unk_1119550(void*, void*, void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_11208d0(void*, void*);

// 0x7101118fe0
u64 Unk_1118fe0(void* a0) {
    Unk_1118fe0_Self* self = static_cast<Unk_1118fe0_Self*>(a0);
    void* p0 = self->field_8;
    Unk_1118fe0_Local40_0* r0 = Unk_ce3990();
    u64 r1 = Unk_ce39b0();
    Unk_1118fe0_Local40 l0;
    l0.field_0 = r0;
    l0.field_8 = r1;
    Unk_1118fe0_Local28 l1 = Unk_111b550(&l0, 2);
    new (&l0) Unk_1118fe0_Local40(Unk_1119550(self->field_78, p0, &l1));
    Unk_1118fe0_Local40_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        Unk_239a418_Ref<Unk_2418fc0> l2 =
            Unk_Lock<Unk_2418fc0>(reinterpret_cast<Unk_239a418_Handle*>(p1));
        Unk_1118fe0_Local48_0* p2 = l2.m_ptr;
        if (p2 != nullptr) {
            Unk_1118fe0_Self_70* p3 = self->field_70;
            Unk_1118fe0_Self_70* l3;
            l3 = p3;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1118fe0_Self_70_48*>(&p3->field_48)->vf2();
            }
            Unk_11208d0(p2, &l3);
            Unk_1118fe0_Self_70* p4 = l3;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1118fe0_Self_70_48*>(&p4->field_48)->vf3();
                l3 = nullptr;
            }
            Unk_1118fe0_Local48_0* p5 = l2.m_ptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1118fe0_Local48_0_48*>(&p5->field_48)->vf3();
                l2.m_ptr = nullptr;
            }
        }
        Unk_1118fe0_Local40_0* p6 = l0.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1118fe0_Local40_0_48*>(&p6->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_1118fe0_Local28_0* p7 = l1.field_0;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_1118fe0_Local28_0_48*>(&p7->field_48)->vf3();
    l1.field_0 = nullptr;
    return r2;
}
