// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23a0ed0;
struct Unk_e3e160_Self_70_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3e160_Self_68 {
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
struct Unk_e3e160_Self_70;
struct Unk_e3e160_Self {
    u64 _0[0xd];
    Unk_e3e160_Self_68* field_68;
    Unk_e3e160_Self_70* field_70;
    u8 _78[0x18];
    u32 field_90;
    u8 _94[0x4];
    u32 field_98;
    u8 _9c[0x4];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_e3e160_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3e160_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e3e160_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e3e160_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e3e160_Self, field_a0, 0xa0);
struct Unk_e3e160_Self_70_60;
struct Unk_e3e160_Self_70 {
    u64 _0[0xc];
    Unk_e3e160_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e3e160_Self_70, field_60, 0x60);
struct Unk_e3e160_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3e160_Self_70_60, field_48, 0x48);
bool Unk_1308340(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);

// 0x7100e3e160
void Unk_e3e160(Unk_e3e160_Self* a0) {
    if (a0->field_90 == 0) {
        return;
    }
    if (!Unk_1308340(a0->field_70)) {
        return;
    }
    u32 v0 = a0->field_90;
    if (v0 == 2) {
        Unk_e3e160_Self_70_60* p0 = a0->field_70->field_60;
        bool v1;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_e3e160_Self_70_60_48*>(&p0->field_48)->vf2();
            v1 = false;
        } else {
            v1 = true;
        }
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x98);
        void* p1 = a0->field_a0;
        u64 l0;
        l0 = v2;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l0, static_cast<Unk_239a418*>(p1));
        if (!v1) {
            reinterpret_cast<Unk_e3e160_Self_70_60_48*>(&p0->field_48)->vf3();
        }
    } else {
        if (v0 == 1) {
            Unk_e3e160_Self_70_60* p2 = a0->field_70->field_60;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e3e160_Self_70_60_48*>(&p2->field_48)->vf2();
            }
            Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p2), a0->field_98,
                       reinterpret_cast<Unk_239a418*>(a0->field_a0));
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e3e160_Self_70_60_48*>(&p2->field_48)->vf3();
            }
        }
    }
    a0->field_68->vf10(a0->field_a0);
    a0->field_90 = 0;
}
