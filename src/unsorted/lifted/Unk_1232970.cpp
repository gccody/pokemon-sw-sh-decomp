// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139180;
struct Unk_1139f10_Self;
struct Unk_113a1a0;
struct Unk_239a418;
struct Unk_1232970_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1232970_Local38_0;
struct Unk_1232970_Local38 {
    Unk_1232970_Local38() {}
    Unk_1232970_Local38(const Unk_1232970_Local38&);
    Unk_1232970_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1232970_Local38, field_0, 0x0);
struct Unk_1232970_Self {
    Unk_1232970_Local38_0** field_0;
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1232970_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1232970_Self, field_8, 0x8);
struct Unk_1232970_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1232970_Local38_0, field_48, 0x48);
Unk_1232970_Local38 Unk_1136f20(const Unk_1139f10_Self*);
u32 Unk_1139180_getField500(const Unk_1139180*);
u32 Unk_113a1a0_getField508(const Unk_113a1a0*);
u32 Unk_113a940(Unk_239a418*);

// 0x7101232970
void Unk_1232970(void* a0, void* a1) {
    Unk_1232970_Self* self = static_cast<Unk_1232970_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_1232970_Local38 l0 = Unk_1136f20(static_cast<const Unk_1139f10_Self*>(p0));
    Unk_1232970_Local38_0** p1 = self->field_0;
    Unk_1232970_Local38_0* p2 = l0.field_0;
    Unk_1232970_Local38_0* p3 = *p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1232970_Local38_0_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (p2 != p3) {
        return;
    }
    u32 r0 = Unk_1139180_getField500(static_cast<const Unk_1139180*>(p0));
    if (r0 == 5) {
        return;
    }
    u32 r1 = Unk_1139180_getField500(static_cast<const Unk_1139180*>(p0));
    if (r1 == 4) {
        u32 r2 = Unk_113a1a0_getField508(static_cast<const Unk_113a1a0*>(p0));
        if (r2 == 3) {
            return;
        }
        u32 r3 = Unk_113a1a0_getField508(static_cast<const Unk_113a1a0*>(p0));
        if (r3 == 4) {
            return;
        }
        u32 r4 = Unk_113a1a0_getField508(static_cast<const Unk_113a1a0*>(p0));
        if (r4 == 5) {
            return;
        }
    }
    u32 r5 = Unk_113a940(static_cast<Unk_239a418*>(p0));
    u8* p4 = self->field_8;
    u8 v0 = *p4;
    *p4 = v0 & r5;
}
