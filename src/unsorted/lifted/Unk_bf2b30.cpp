// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
template <typename>
struct Unk_239a418_Ref;
struct Unk_bf2b30_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_bf2b30_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_0, 0x0);
struct Unk_bf2b30_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bf2b30_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bf2b30_Self_0, field_90, 0x90);
struct Unk_bf2b30_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf2b30_Local18_0, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_c18230(Unk_23d9690*, u64);

// 0x7100bf2b30
u64 Unk_bf2b30(void* a0) {
    Unk_bf2b30_Self_0** self = static_cast<Unk_bf2b30_Self_0**>(a0);
    void* p0 = (*self)->field_90;
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_bf2b30_Local18_0* p2;
    if (p0 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0)));
        Unk_bf2b30_Local18_0* p1 = l0.field_0;
        p2 = p1;
    } else {
        l0.field_0 = nullptr;
        p2 = nullptr;
    }
    Unk_c18230(reinterpret_cast<Unk_23d9690*>(p2), 0xeb1355810f366f62);
    Unk_bf2b30_Local18_0* p3 = l0.field_0;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_bf2b30_Local18_0_48*>(&p3->field_48)->vf3();
    l0.field_0 = nullptr;
    return r0;
}
