// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
struct Unk_b4a390_Self_1b0;
struct Unk_b4a390_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_b4a390_Self_1b0* vf3();
};
struct Unk_23cfd98 {
    Unk_b4a390_Self_1b0* Unk_b4a390(Unk_239a418_Ref<Unk_239a418>);
    u64 _0[0x36];
    Unk_b4a390_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_1b0, 0x1b0);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_b4a390_Self_1b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_b4a390_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b4a390_Self_1b0, field_48, 0x48);

// 0x7100b4a390
Unk_b4a390_Self_1b0* Unk_23cfd98::Unk_b4a390(Unk_239a418_Ref<Unk_239a418> a0) {
    Unk_b4a390_Self_1b0* p0 = (&a0)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b4a390_Self_1b0_48*>(&p0->field_48)->vf2();
    }
    Unk_b4a390_Self_1b0* p1 = field_1b0;
    field_1b0 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_b4a390_Self_1b0_48*>(&p1->field_48)->vf3();
    }
    return p1;
}
