// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1144730_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1144730_Self_0;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_1144730_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_1144730_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1144730_Self_0, field_48, 0x48);
u32 Unk_1143d70(void*, u32);

// 0x7101144730
bool Unk_1144730(Unk_239a418_Ref<Unk_239a418> a0) {
    Unk_1144730_Self_0* p0 = (&a0)->field_0;
    Unk_1144730_Self_0* l0;
    l0 = p0;
    u32 v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1144730_Self_0_48*>(&p0->field_48)->vf2();
        u32 r0 = Unk_1143d70(&l0, 7);
        reinterpret_cast<Unk_1144730_Self_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        v0 = r0;
    } else {
        u32 r1 = Unk_1143d70(&l0, 7);
        v0 = r1;
    }
    return (v0 & 1) != 0;
}
