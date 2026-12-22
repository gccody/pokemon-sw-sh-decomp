// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_243f848;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
struct Unk_14774c0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_14774c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14774c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14774c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14774c0_Self, field_90, 0x90);
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
};
struct Unk_1481a10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1481a10_Self_68;
struct Unk_1481a10_Self {
    u64 _0[0xd];
    Unk_1481a10_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1481a10_Self, field_68, 0x68);
struct Unk_1481a10_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1481a10_Self_68, field_48, 0x48);
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x71014774c0
bool Unk_14774c0(void* a0) {
    Unk_14774c0_Self* self = static_cast<Unk_14774c0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    s32 v1 = v0 | Unk_eb6530(self->field_88);
    return (Unk_eb7790(self->field_90) & ~v1 & 1) != 0;
}

// 0x7101481a10
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1481a10(void* a0) {
    Unk_1481a10_Self* self = static_cast<Unk_1481a10_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> result;
    Unk_1481a10_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1481a10_Self_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_239a418_Ref<Unk_239a418_Handle>(
            Unk_8e1ef0<Unk_243f848>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0)));
        reinterpret_cast<Unk_1481a10_Self_68_48*>(&p0->field_48)->vf3();
        return result;
    }
    new (&result) Unk_239a418_Ref<Unk_239a418_Handle>(Unk_8e1ef0<Unk_243f848>(nullptr));
    return result;
}
