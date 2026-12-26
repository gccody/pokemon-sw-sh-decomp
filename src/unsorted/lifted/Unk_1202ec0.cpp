// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11365d0;
struct Unk_113b050;
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_241c218_Pair;
struct Unk_27e9f48;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1202ec0_Local30_0;
template <>
struct Unk_239a418_Ref<Unk_27e9f48> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1202ec0_Local30_0* m_ptr;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_27e9f48>, m_ptr, 0x0);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_27e9f48>, field_8, 0x8);
struct Unk_1202ec0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1202ec0_Self {
    u64 _0[0x15];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1202ec0_Self, field_a8, 0xa8);
struct Unk_1202ec0_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1202ec0_Local30_0, field_48, 0x48);
void Unk_11c01a0(void*);
void Unk_116f1c0_call(void*);
void* Unk_11365d0_getField450Ptr(Unk_11365d0*);
void Unk_11383d0(void*, u32);
void Unk_113b050_clearField504(Unk_113b050*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_115c680(void*);
extern void* Unk_27ea710;

// 0x7101202ec0
u64 Unk_1202ec0(void* a0) {
    Unk_1202ec0_Self* self = static_cast<Unk_1202ec0_Self*>(a0);
    Unk_11c01a0(self);
    Unk_116f1c0_call(Unk_11365d0_getField450Ptr(static_cast<Unk_11365d0*>(self->field_a8)));
    Unk_11383d0(self->field_a8, 1);
    Unk_113b050_clearField504(static_cast<Unk_113b050*>(self->field_a8));
    void* p0 = self->field_a8;
    Unk_239a418_Ref<Unk_27e9f48> l0;
    l0.m_ptr = reinterpret_cast<Unk_1202ec0_Local30_0*>(0x938e665d908d3199);
    l0.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p0), *reinterpret_cast<Unk_241c218_Pair*>(&l0),
                0);
    void* p1 = Unk_27ea710;
    Unk_1202ec0_Local30_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_27e9f48>(
            Unk_Lock<Unk_27e9f48>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_1202ec0_Local30_0* p2 = l0.m_ptr;
        p3 = p2;
    } else {
        l0.m_ptr = nullptr;
        p3 = nullptr;
    }
    Unk_115c680(p3);
    Unk_1202ec0_Local30_0* p4 = l0.m_ptr;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1202ec0_Local30_0_48*>(&p4->field_48)->vf3();
    l0.m_ptr = nullptr;
    return r0;
}
