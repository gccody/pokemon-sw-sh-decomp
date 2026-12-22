// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_243fdf0;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
struct Unk_14856c0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14856c0_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_14856c0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_14856c0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_14856c0_Local18_0* vf3();
};
struct Unk_14856c0_Self_68;
struct Unk_14856c0_Self {
    u64 _0[0xd];
    Unk_14856c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_14856c0_Self, field_68, 0x68);
struct Unk_14856c0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14856c0_Self_68, field_48, 0x48);
struct Unk_14856c0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14856c0_Local18_0, field_48, 0x48);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x71014856c0
Unk_14856c0_Local18_0* Unk_14856c0(void* a0) {
    Unk_14856c0_Self* self = static_cast<Unk_14856c0_Self*>(a0);
    Unk_14856c0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14856c0_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<Unk_239a418_Handle> l0 =
        Unk_8e1ef0<Unk_243fdf0>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
    Unk_14856c0_Local18_0* p1 = l0.field_0;
    Unk_14856c0_Local18_0* p2;
    if (p1 != nullptr) {
        Unk_14856c0_Local18_0* r0 =
            reinterpret_cast<Unk_14856c0_Local18_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    return reinterpret_cast<Unk_14856c0_Local18_0*>(
        reinterpret_cast<Unk_14856c0_Self_68_48*>(&p0->field_48)->vf3());
}
