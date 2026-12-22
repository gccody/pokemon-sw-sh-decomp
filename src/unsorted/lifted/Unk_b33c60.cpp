// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
struct Unk_b33c60_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b33c60_Arg1_0;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_b33c60_Arg1_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_b33c60_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b33c60_Self, field_58, 0x58);
struct Unk_b33c60_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b33c60_Arg1_0, field_48, 0x48);
struct Unk_b33c60_S0 {
    u64 _0[0x3];
};
Unk_b33c60_S0 Unk_b397b0(void*, void*);

// 0x7100b33c60
Unk_b33c60_S0 Unk_b33c60(const Unk_b33500_Self* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_b33c60_Self* self = reinterpret_cast<Unk_b33c60_Self*>(const_cast<Unk_b33500_Self*>(a0));
    Unk_b33c60_S0 result;
    void* p0 = self->field_58;
    Unk_b33c60_Arg1_0* p1 = (&a1)->field_0;
    Unk_b33c60_Arg1_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b33c60_Arg1_0_48*>(&p1->field_48)->vf2();
    }
    new (&result) Unk_b33c60_S0(Unk_b397b0(p0, &l0));
    Unk_b33c60_Arg1_0* p2 = l0;
    if (p2 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b33c60_Arg1_0_48*>(&p2->field_48)->vf3();
    l0 = nullptr;
    return result;
}
