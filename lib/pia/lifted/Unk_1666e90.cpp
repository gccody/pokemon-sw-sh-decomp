// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16782f0;
struct Unk_1678300;
struct Unk_1678310;
struct Unk_1678570;
struct Unk_167b940;
struct Unk_167b950;
struct Unk_167b960;
struct Unk_1666e90_Local1d0;
struct Unk_1666e90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1666e90_Local1d0 vf3(void*, u32);
    virtual u32 vf4();
    virtual void vf5();
    virtual u32 vf6();
};
struct Unk_1666e90_Local1d0 {
    Unk_1666e90_Local1d0() {}
    Unk_1666e90_Local1d0(const Unk_1666e90_Local1d0&);
    u64 _0[0x2];
};
struct Unk_1666e90_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1666e90_Self, field_18, 0x18);
struct Unk_1666e90_S0 {
    u64 _0[0x30];
};
void Unk_1678570_set(Unk_1678570*, u16);
u32 Unk_167b960_get(const Unk_167b960*);
void Unk_16785e0(void*, void*, u32);
void Unk_1678310_set(Unk_1678310*, bool);
void Unk_16782f0_set(Unk_16782f0*, u16);
u32 Unk_167b940_get(const Unk_167b940*);
void Unk_1678300_set(Unk_1678300*, u16);
u32 Unk_167b950_get(const Unk_167b950*);
void Unk_16785d0(u64, u8, u32);
u32 Unk_167b970(u64, u32);

// 0x7101666e90
void Unk_1666e90(void* a0, void* a1, bool a2) {
    Unk_1666e90_Self* self = static_cast<Unk_1666e90_Self*>(a0);
    Unk_1666e90_Arg1* p1_ = static_cast<Unk_1666e90_Arg1*>(a1);
    u32 r0 = p1_->vf6();
    if (r0 & 0x10) {
        Unk_1678570_set(reinterpret_cast<Unk_1678570*>(self->field_18), static_cast<u16>(Unk_167b960_get(reinterpret_cast<const Unk_167b960*>(p1_))));
    }
    if (r0 & 2) {
        u32 r1 = p1_->vf4();
        if (r1 != 0) {
            Unk_1666e90_S0 l1;
            {
                Unk_1666e90_Local1d0 l0 = p1_->vf3(&l1, 0x180);
            }
            Unk_16785e0(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x18), &l1, r1);
        }
    }
    if (a2) {
        Unk_1678310_set(reinterpret_cast<Unk_1678310*>(reinterpret_cast<u64>(self) + 0x18), true);
    }
    if (r0 & 4) {
        Unk_16782f0_set(reinterpret_cast<Unk_16782f0*>(reinterpret_cast<u64>(self) + 0x18), static_cast<u16>(Unk_167b940_get(reinterpret_cast<const Unk_167b940*>(p1_))));
    }
    void* p0 = self->field_18;
    if (r0 & 8) {
        Unk_1678300_set(static_cast<Unk_1678300*>(p0), static_cast<u16>(Unk_167b950_get(reinterpret_cast<const Unk_167b950*>(p1_))));
    }
    if (r0 & 0x20) {
        Unk_16785d0(reinterpret_cast<u64>(p0), 0, Unk_167b970(reinterpret_cast<u64>(p1_), 0));
    }
    if (r0 & 0x40) {
        Unk_16785d0(reinterpret_cast<u64>(p0), 1, Unk_167b970(reinterpret_cast<u64>(p1_), 1));
    }
    if (r0 & 0x80) {
        Unk_16785d0(reinterpret_cast<u64>(p0), 2, Unk_167b970(reinterpret_cast<u64>(p1_), 2));
    }
    if (r0 & 0x100) {
        Unk_16785d0(reinterpret_cast<u64>(p0), 3, Unk_167b970(reinterpret_cast<u64>(p1_), 3));
    }
    if (r0 & 0x200) {
        Unk_16785d0(reinterpret_cast<u64>(p0), 4, Unk_167b970(reinterpret_cast<u64>(p1_), 4));
    }
    if (!(r0 & 0x400)) {
        return;
    }
    Unk_16785d0(reinterpret_cast<u64>(p0), 5, Unk_167b970(reinterpret_cast<u64>(p1_), 5));
}
