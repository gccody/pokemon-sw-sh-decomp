// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
struct Unk_12446d0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_12446d0_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, m_ptr, 0x0);
struct Unk_12446d0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418_Type;
struct Unk_12446d0_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x38];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_12446d0_Local28_0_60, field_40, 0x40);
struct Unk_12446d0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12446d0_S0 {
    u64 _0[0x12];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_12446d0_S0, field_90, 0x90);
struct Unk_12446d0_Self_68;
struct Unk_12446d0_Self {
    u64 _0[0xd];
    Unk_12446d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12446d0_Self, field_68, 0x68);
struct Unk_12446d0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12446d0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12446d0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12446d0_Local28_0, field_60, 0x60);
struct Unk_12446d0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12446d0_Self_68, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_24264f8 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x71012446d0
void Unk_12446d0(void* a0, u64 a1) {
    Unk_12446d0_Self* self = static_cast<Unk_12446d0_Self*>(a0);
    Unk_12446d0_Self_68* p0 = self->field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12446d0_Self_68_48*>(&p0->field_48)->vf2();
        new (&l0) Unk_239a418_Ref<Unk_239a418_Handle>(
            Unk_8e1ef0<Unk_24264f8>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0)));
        reinterpret_cast<Unk_12446d0_Self_68_48*>(&p0->field_48)->vf3();
    } else {
        new (&l0) Unk_239a418_Ref<Unk_239a418_Handle>(Unk_8e1ef0<Unk_24264f8>(nullptr));
    }
    Unk_12446d0_Local28_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        static_cast<Unk_12446d0_S0*>(nullptr)->field_90 = a1;
        return;
    }
    Unk_12446d0_Local28_0_60* p2 = p1->field_60;
    Unk_239a418_Type* r0 = p2->vf0();
    Unk_239a418_Type* r1 = Unk_24264f8::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == r1) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_12446d0_Local28_0* p5 = l0.m_ptr;
    p2->field_40 = a1;
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12446d0_Local28_0_48*>(&p5->field_48)->vf3();
    l0.m_ptr = nullptr;
}
