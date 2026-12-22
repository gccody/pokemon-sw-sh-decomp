// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_243c9c8;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
};
struct Unk_1454010_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1454010_Self_68;
struct Unk_1454010_Self {
    u64 _0[0xd];
    Unk_1454010_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1454010_Self, field_68, 0x68);
struct Unk_1454010_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1454010_Self_68, field_48, 0x48);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x7101454010
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1454010(void* a0) {
    Unk_1454010_Self* self = static_cast<Unk_1454010_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> result;
    Unk_1454010_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1454010_Self_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_239a418_Ref<Unk_239a418_Handle>(
            Unk_8e1ef0<Unk_243c9c8>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0)));
        reinterpret_cast<Unk_1454010_Self_68_48*>(&p0->field_48)->vf3();
        return result;
    }
    new (&result) Unk_239a418_Ref<Unk_239a418_Handle>(Unk_8e1ef0<Unk_243c9c8>(nullptr));
    return result;
}
