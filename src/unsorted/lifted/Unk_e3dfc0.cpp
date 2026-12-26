// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13083a0;
struct Unk_239a418;
struct Unk_e3dfc0_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_e3dfc0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e3dfc0_Self, field_98, 0x98);
struct Unk_e3e000_Arg1_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3e000_Self_68 {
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
    virtual void vf10(void*);
};
struct Unk_e3e000_Self {
    u64 _0[0xd];
    Unk_e3e000_Self_68* field_68;
    u8 _70[0x20];
    u32 field_90;
    u8 _94[0xc];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_e3e000_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3e000_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e3e000_Self, field_a0, 0xa0);
struct Unk_e3e000_Arg1_0_60;
struct Unk_e3e000_Arg1_0 {
    u64 _0[0xc];
    Unk_e3e000_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e3e000_Arg1_0, field_60, 0x60);
struct Unk_e3e000_Arg1_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3e000_Arg1_0_60, field_48, 0x48);
bool Unk_13083a0_check(const Unk_13083a0*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
struct Unk_23a0ed0;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);

// 0x7100e3dfc0
void Unk_e3dfc0(void* a0, u32 a1) {
    Unk_e3dfc0_Self* self = static_cast<Unk_e3dfc0_Self*>(a0);
    self->field_90 = 1;
    self->field_98 = static_cast<u64>(a1);
}

// 0x7100e3e000
void Unk_e3e000(void* a0, void* a1, u32 a2, u64 a3) {
    Unk_e3e000_Self* self = static_cast<Unk_e3e000_Self*>(a0);
    Unk_e3e000_Arg1_0** p1_ = static_cast<Unk_e3e000_Arg1_0**>(a1);
    if (!Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(*p1_))) {
        return;
    }
    Unk_e3e000_Arg1_0_60_48* p1;
    if (a2 != 1) {
        if (a2 == 2) {
            Unk_e3e000_Arg1_0_60* p0 = (*p1_)->field_60;
            u64 l0;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_e3e000_Arg1_0_60_48*>(&p0->field_48)->vf2();
                l0 = a3;
                Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l0,
                           static_cast<Unk_239a418*>(self->field_a0));
                p1 = reinterpret_cast<Unk_e3e000_Arg1_0_60_48*>(&p0->field_48);
                p1->vf3();
            } else {
                l0 = a3;
                Unk_67d450(nullptr, &l0, static_cast<Unk_239a418*>(self->field_a0));
            }
        }
        self->field_68->vf10(self->field_a0);
        self->field_90 = 0;
        return;
    }
    Unk_e3e000_Arg1_0_60* p2 = (*p1_)->field_60;
    if (p2 == nullptr) {
        Unk_67d080(nullptr, static_cast<u32>(a3), reinterpret_cast<Unk_239a418*>(self->field_a0));
        self->field_68->vf10(self->field_a0);
        self->field_90 = 0;
        return;
    }
    reinterpret_cast<Unk_e3e000_Arg1_0_60_48*>(&p2->field_48)->vf2();
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p2), static_cast<u32>(a3),
               reinterpret_cast<Unk_239a418*>(self->field_a0));
    p1 = reinterpret_cast<Unk_e3e000_Arg1_0_60_48*>(&p2->field_48);
    p1->vf3();
    self->field_68->vf10(self->field_a0);
    self->field_90 = 0;
}
