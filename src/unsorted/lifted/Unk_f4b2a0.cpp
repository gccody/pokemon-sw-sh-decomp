// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_f4b2a0_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4b2a0_Local58_18;
struct Unk_f4b2a0_Local58 {
    u64* field_0;
    u8 _8[0x10];
    Unk_f4b2a0_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Local58, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_f4b2a0_Local58 Unk_5cfad0() const;
};
struct Unk_f4b2a0_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4b2a0_Self_4c0;
struct Unk_f4b2a0_Self {
    u64 _0[0x98];
    Unk_f4b2a0_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Self, field_5d0, 0x5d0);
struct Unk_f4b2a0_Self_4c0_58;
struct Unk_f4b2a0_Self_4c0 {
    u64 _0[0xb];
    Unk_f4b2a0_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Self_4c0, field_58, 0x58);
struct Unk_f4b2a0_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Self_4c0_58, field_48, 0x48);
struct Unk_f4b2a0_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4b2a0_Local58_18, field_48, 0x48);
bool Unk_e807d0(Unk_23f4660*);
bool Unk_eb6530(void*);
struct Unk_239a418;
void Unk_f4bc30(Unk_239a418*, void*, bool);
bool Unk_ea4760(const void*, u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23fe010 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23fe028 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23fe040 __attribute__((visibility("hidden")));

// 0x7100f4b2a0
bool Unk_f4b2a0(void* a0, void* a1) {
    Unk_f4b2a0_Self* self = static_cast<Unk_f4b2a0_Self*>(a0);
    u64 l0;
    Unk_f4b2a0_Local58 l1;
    bool r0;
    Unk_f4b2a0_Self_4c0_58* p0;
    u64 v0;
    Unk_f4b2a0_Local58_18* p1;
    u32 v1;
    Unk_f4b2a0_Local58_18* p2;
    Unk_f4b2a0_Local58_18* p3;
label0:;
    r0 = Unk_e807d0(reinterpret_cast<Unk_23f4660*>(self));
    if (r0 && self->field_5d0 == 0 && !Unk_eb6530(self)) {
    label1:;
        p0 = self->field_4c0->field_58;
        if (p0 != nullptr) {
        label2:;
            reinterpret_cast<Unk_f4b2a0_Self_4c0_58_48*>(&p0->field_48)->vf2();
        }
    label3:;
        l0 = 0;
        l1.field_0 = &l0;
        Unk_f4bc30(reinterpret_cast<Unk_239a418*>(p0), &l1, false);
        v0 = l0;
        if (p0 != nullptr) {
        label4:;
            reinterpret_cast<Unk_f4b2a0_Self_4c0_58_48*>(&p0->field_48)->vf3();
        }
    label5:;
        if (v0 == 0) {
        label6:;
            if (Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
            label7:;
                new (&l1) Unk_f4b2a0_Local58((&Unk_23fe010)->Unk_5cfad0());
                Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
                p1 = l1.field_18;
                if (p1 != nullptr) {
                label8:;
                    reinterpret_cast<Unk_f4b2a0_Local58_18_48*>(&p1->field_48)->vf3();
                    l1.field_18 = nullptr;
                    v1 = 2;
                } else {
                label9:;
                    v1 = 2;
                }
            } else {
            label10:;
                if (Unk_ea4760(static_cast<const void*>(a1), 0x1000000000000)) {
                label11:;
                    new (&l1) Unk_f4b2a0_Local58((&Unk_23fe028)->Unk_5cfad0());
                    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
                    p2 = l1.field_18;
                    if (p2 != nullptr) {
                    label12:;
                        reinterpret_cast<Unk_f4b2a0_Local58_18_48*>(&p2->field_48)->vf3();
                        l1.field_18 = nullptr;
                    }
                label13:;
                    self->field_5cc = 1;
                label14:;
                    return true;
                }
            label15:;
                if (!Unk_ea4760(static_cast<const void*>(a1), 0x20000000)) {
                label16:;
                    return false;
                }
            label17:;
                new (&l1) Unk_f4b2a0_Local58((&Unk_23fe040)->Unk_5cfad0());
                Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
                p3 = l1.field_18;
                if (p3 != nullptr) {
                label18:;
                    reinterpret_cast<Unk_f4b2a0_Local58_18_48*>(&p3->field_48)->vf3();
                    l1.field_18 = nullptr;
                    v1 = 3;
                } else {
                label19:;
                    v1 = 3;
                }
            }
        label20:;
            self->field_5cc = v1;
        label21:;
            return true;
        }
    }
    return false;
}
