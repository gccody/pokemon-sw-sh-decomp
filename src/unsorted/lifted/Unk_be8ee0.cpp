// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
template <typename>
struct Unk_239a418_Ref;
struct Unk_be8ee0_Local28 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_be8ee0_Local28, field_0, 0x0);
struct Unk_be8ee0_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348[0x30];
    u32 field_378;
    u32 field_37c;
    u8 _380[0x1];
    u8 field_381[0x1];
    u8 field_382[0x1];
    u8 field_383[0x1];
    u8 field_384[0x1];
    u8 field_385[0x1];
    u8 field_386[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_381, 0x381);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_382, 0x382);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_383, 0x383);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_385, 0x385);
PKMN_OFFSET_ASSERT(Unk_be8ee0_Self, field_386, 0x386);
struct Unk_be8ee0_Local30_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_be8ee0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_0, 0x0);
struct Unk_be8ee0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_be8ee0_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be8ee0_Local30_0, field_48, 0x48);
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_140b690(u64, void*, u32);
void Unk_140bd40(void*, void*, u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_c18450(void*, u32);

// 0x7100be8ee0
Unk_be8ee0_Local30_0* Unk_be8ee0(void* a0, void* a1) {
    Unk_be8ee0_Self* self = static_cast<Unk_be8ee0_Self*>(a0);
    void* p0 = self->field_348;
    u32 l1;
    Unk_be8ee0_Local28 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    Unk_140bcf0(a1, p0, 0x20, 1);
    Unk_140b690(reinterpret_cast<u64>(a1), &l1, 1);
    Unk_140b690(reinterpret_cast<u64>(a1), &l0, 1);
    Unk_140bd40(a1, self->field_381, 1);
    Unk_140bd40(a1, self->field_382, 1);
    Unk_140bd40(a1, self->field_383, 1);
    Unk_140bd40(a1, self->field_384, 1);
    Unk_140bd40(a1, self->field_385, 1);
    Unk_140bd40(a1, self->field_386, 1);
    u32 v0 = l0.field_0;
    u32 v1 = l1;
    void* p1 = self->field_90;
    self->field_37c = v0;
    self->field_378 = v1;
    Unk_239a418_Ref<Unk_23d9690> l2;
    Unk_be8ee0_Local30_0* p3;
    if (p1 != nullptr) {
        new (&l2) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_c18450(l2.field_0, static_cast<u64>(self->field_378));
        Unk_be8ee0_Local30_0* p2 = l2.field_0;
        if (p2 == nullptr) {
            return p2;
        }
        p3 = p2;
    } else {
        l2.field_0 = nullptr;
        Unk_c18450(p1, static_cast<u64>(v1));
        Unk_be8ee0_Local30_0* p4 = l2.field_0;
        if (p4 == nullptr) {
            return p4;
        }
        p3 = p4;
    }
    u64 r0 = reinterpret_cast<Unk_be8ee0_Local30_0_48*>(&p3->field_48)->vf3();
    l2.field_0 = nullptr;
    return reinterpret_cast<Unk_be8ee0_Local30_0*>(r0);
}
