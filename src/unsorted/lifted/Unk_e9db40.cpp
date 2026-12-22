// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
struct Unk_e9db40_Self_78;
struct Unk_e9db40_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_e9db40_Self_78* vf3();
};
struct Unk_e9db40_Self_78 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e9db40_Self_78* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e9db40_Self_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e9db40_Self_78, field_60, 0x60);
struct Unk_e9db40_Self {
    u64 _0[0xf];
    Unk_e9db40_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e9db40_Self, field_78, 0x78);
template <>
struct Unk_239a418_Ref<Unk_23f4e40> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_e9db40_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23f4e40>, field_0, 0x0);

// 0x7100e9db40
Unk_e9db40_Self_78* Unk_e9db40(Unk_8e1ef0_Manager* a0, Unk_239a418_Ref<Unk_23f4e40> a1) {
    Unk_e9db40_Self* self = reinterpret_cast<Unk_e9db40_Self*>(a0);
    Unk_e9db40_Self_78* p0 = (&a1)->field_0;
    Unk_e9db40_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e9db40_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_e9db40_Self_78_48*>(&p1->field_48)->vf2();
    }
    Unk_e9db40_Self_78* p2 = p0->field_60;
    p0->field_60 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e9db40_Self_78_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e9db40_Self_78_48*>(&p1->field_48)->vf3();
    }
    Unk_e9db40_Self_78* p3 = (&a1)->field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e9db40_Self_78_48*>(&p3->field_48)->vf2();
    }
    Unk_e9db40_Self_78* p4 = self->field_78;
    self->field_78 = p3;
    if (p4 != nullptr) {
        return reinterpret_cast<Unk_e9db40_Self_78_48*>(&p4->field_48)->vf3();
    }
    return p4;
}
