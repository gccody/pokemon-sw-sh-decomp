// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
struct Unk_24067f8;
struct Unk_fe2510_Self_88;
struct Unk_fe2510_Self {
    u64 _0[0x11];
    Unk_fe2510_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_fe2510_Self, field_88, 0x88);
struct Unk_fe2510_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_fe2510_Self_88* vf3();
};
struct Unk_fe2510_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe2510_Self_88, field_48, 0x48);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_ffcdc0(void*);

// 0x7100fe2510
Unk_fe2510_Self_88* Unk_fe2510(void* a0) {
    Unk_fe2510_Self* self = static_cast<Unk_fe2510_Self*>(a0);
    Unk_24067f8* r0 = Unk_60cb50<Unk_24067f8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&self->field_88));
    if (r0 != nullptr) {
        Unk_ffcdc0(r0);
    }
    Unk_fe2510_Self_88* p0 = self->field_88;
    self->field_88 = nullptr;
    if (p0 != nullptr) {
        return reinterpret_cast<Unk_fe2510_Self_88_48*>(&p0->field_48)->vf3();
    }
    return p0;
}
