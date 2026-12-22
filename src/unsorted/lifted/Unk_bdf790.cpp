// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
template <typename>
struct Unk_239a418_Ref;
struct Unk_bdf790_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_bdf790_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_0, 0x0);
struct Unk_bdf790_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bdf790_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2b0];
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_bdf790_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bdf790_Self_0, field_348, 0x348);
struct Unk_bdf790_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bdf790_Local18_0, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_c181b0(void*, u64);

// 0x7100bdf790
u64 Unk_bdf790(void* a0) {
    Unk_bdf790_Self_0** self = static_cast<Unk_bdf790_Self_0**>(a0);
    Unk_bdf790_Self_0* p0 = *self;
    void* p1 = p0->field_90;
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_bdf790_Local18_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_bdf790_Local18_0* p2 = l0.field_0;
        p3 = p2;
    } else {
        l0.field_0 = nullptr;
        p3 = nullptr;
    }
    Unk_c181b0(p3, p0->field_348);
    Unk_bdf790_Local18_0* p4 = l0.field_0;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_bdf790_Local18_0_48*>(&p4->field_48)->vf3();
    l0.field_0 = nullptr;
    return r0;
}
