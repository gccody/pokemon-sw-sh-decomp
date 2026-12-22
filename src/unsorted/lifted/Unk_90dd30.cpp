// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
struct Unk_90dd30_Local38;
struct Unk_90dd30_Self_2c8;
struct Unk_90dd30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90dd30_Local38 vf2();
    u8 _8[0x2c0];
    Unk_90dd30_Self_2c8* field_2c8;
    u8 _2d0[0x470];
    void* field_740;
};
PKMN_OFFSET_ASSERT(Unk_90dd30_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_90dd30_Self, field_740, 0x740);
struct Unk_New;
struct Unk_90dd30_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_New vf2();
};
struct Unk_90dd30_Local28_0;
struct Unk_New {
    Unk_New() {}
    Unk_New(const Unk_New&);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_90dd30_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
struct Unk_23bf0d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bf0d0, field_48, 0x48);
struct Unk_90dd30_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_90dd30_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90dd30_Return {
    Unk_90dd30_Return() {}
    Unk_90dd30_Return(const Unk_90dd30_Return&);
    Unk_23bf0d0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90dd30_Return, field_0, 0x0);
struct Unk_90dd30_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90dd30_Local38_0;
struct Unk_90dd30_Local38 {
    Unk_90dd30_Local38() {}
    Unk_90dd30_Local38(const Unk_90dd30_Local38&);
    Unk_90dd30_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90dd30_Local38, field_0, 0x0);
struct Unk_90dd30_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_90dd30_Local28_0, field_48, 0x48);
struct Unk_90dd30_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_90dd30_Local38_0, field_48, 0x48);
void Unk_91cee0_call(void*);
void* Unk_e7c160(void*);

// 0x710090dd30
Unk_90dd30_Return Unk_90dd30(void* a0) {
    Unk_90dd30_Self* self = static_cast<Unk_90dd30_Self*>(a0);
    Unk_90dd30_Return result;
    Unk_91cee0_call(self->field_740);
    void* r0 = Unk_e7c160(self);
    Unk_New l1;
    Unk_90dd30_Local38 l0;
    new (&l0) Unk_90dd30_Local38(self->vf2());
    new (&l1) Unk_New(self->field_2c8->vf2());
    Unk_90dd30_Local28_0* l2;
    l2 = l1.field_0;
    Unk_23bf0d0* r1 =
        (&l1)->Create<Unk_23bf0d0, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>>(
            static_cast<Unk_239a418_Allocator*>(r0),
            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
                *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0)),
            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
                *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2)));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_90dd30_Return_0_48*>(&r1->field_48)->vf2();
    }
    Unk_90dd30_Local28_0* p0 = l2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_90dd30_Local28_0_48*>(&p0->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_90dd30_Local38_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_90dd30_Local38_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        result.field_0 = r1;
        return result;
    }
    result.field_0 = r1;
    return result;
}
