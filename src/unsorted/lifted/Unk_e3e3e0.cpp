// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14a92b0;
struct Unk_e3e3e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3e3e0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3e3e0_Self_68, field_48, 0x48);
struct Unk_e3e3e0_Self {
    u64 _0[0xd];
    Unk_e3e3e0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e3e3e0_Self, field_68, 0x68);
u32 Unk_14a92b0_getField78(const Unk_14a92b0*);

// 0x7100e3e3e0
bool Unk_e3e3e0(void* a0) {
    Unk_e3e3e0_Self* self = static_cast<Unk_e3e3e0_Self*>(a0);
    Unk_e3e3e0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3e3e0_Self_68_48*>(&p0->field_48)->vf2();
    }
    bool v0;
    if (Unk_14a92b0_getField78(reinterpret_cast<const Unk_14a92b0*>(p0)) == 5) {
        Unk_e3e3e0_Self_68* p1 = self->field_68;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e3e3e0_Self_68_48*>(&p1->field_48)->vf2();
        }
        bool r0 = p1->vf13();
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e3e3e0_Self_68_48*>(&p1->field_48)->vf3();
            v0 = r0;
        } else {
            v0 = r0;
        }
    } else {
        v0 = false;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3e3e0_Self_68_48*>(&p0->field_48)->vf3();
        return v0;
    }
    return v0;
}
