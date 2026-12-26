// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_e7f7b0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_e704f0_Self_10_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e704f0_Self_10_1b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e704f0_Local48__0;
struct Unk_e704f0_Local48_ {
    Unk_e704f0_Local48_() {}
    Unk_e704f0_Local48_(const Unk_e704f0_Local48_&);
    Unk_e704f0_Local48__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Local48_, field_0, 0x0);
struct Unk_e704f0_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e704f0_Self_10_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e704f0_Self_10;
struct Unk_e704f0_Self {
    u64 _0[0x2];
    Unk_e704f0_Self_10* field_10;
    u8 _18[0x7e0];
    u64 field_7f8;
    u8 _800[0x48];
    void* field_848;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e704f0_Self, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_e704f0_Self, field_848, 0x848);
struct Unk_e704f0_Self_10_1b0;
struct Unk_e704f0_Self_10 {
    u64 _0[0x36];
    Unk_e704f0_Self_10_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Self_10, field_1b0, 0x1b0);
struct Unk_e704f0_Self_10_1b0_2e0;
struct Unk_e704f0_Self_10_1b0_2e8;
struct Unk_e704f0_Self_10_1b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_e704f0_Self_10_1b0_2e0* field_2e0;
    Unk_e704f0_Self_10_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Self_10_1b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e704f0_Self_10_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_e704f0_Self_10_1b0, field_2e8, 0x2e8);
struct Unk_e704f0_Local48__0_60;
struct Unk_e704f0_Local48__0 {
    u64 _0[0xc];
    Unk_e704f0_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Local48__0, field_60, 0x60);
struct Unk_e704f0_Self_10_1b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Self_10_1b0_2e0, field_48, 0x48);
struct Unk_e704f0_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Local48__0_60, field_48, 0x48);
struct Unk_e704f0_Self_10_1b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e704f0_Self_10_1b0_2e8, field_48, 0x48);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
struct Unk_239a418;
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);
Unk_e704f0_Local48_ Unk_e7eb10(u64, u32);
u64 Unk_e7f7b0_get(const Unk_e7f7b0*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
extern u8 Unk_1f1ebc4 __attribute__((visibility("hidden")));

// 0x7100e704f0
void Unk_e704f0(void* a0, u64 a1, u8 a2, u8 a3) {
    Unk_e704f0_Self* self = static_cast<Unk_e704f0_Self*>(a0);
    u64 l1;
    u64 v0;
    Unk_e704f0_Self_10_1b0* p0;
    Unk_e704f0_Self_10_1b0_2e0* p1;
    Unk_e704f0_Local48__0_60* p2;
    Unk_e704f0_Self_10_1b0* p3;
    Unk_e704f0_Self_10_1b0_2e8* p4;
    Unk_e704f0_Self_10_1b0* p5;
label0:;
    if (self->field_7f8 != 0) {
    label1:;
        v0 = a1 == 0 ? reinterpret_cast<u64>(&Unk_1f1ebc4) : a1;
        p0 = self->field_10->field_1b0;
        if (p0 != nullptr) {
        label2:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_48*>(&p0->field_48)->vf2();
        }
    label3:;
        p1 = p0->field_2e0;
        if (p1 != nullptr) {
        label4:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_2e0_48*>(&p1->field_48)->vf2();
        }
    label5:;
        reinterpret_cast<Unk_e704f0_Self_10_1b0_48*>(
            reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + 0x48))
            ->vf3();
        Unk_67be60_call(static_cast<Unk_23a0e68*>(self->field_848),
                        reinterpret_cast<const u16*>(v0));
        Unk_1314a80(p1, 0, *reinterpret_cast<Unk_239a418*>(self->field_848), a2, a3);
        {
            Unk_e704f0_Local48_ l0 =
                Unk_e7eb10(Unk_e7f7b0_get(reinterpret_cast<const Unk_e7f7b0*>(self)), 0);
            p2 = l0.field_0->field_60;
            if (p2 != nullptr) {
            label6:;
                reinterpret_cast<Unk_e704f0_Local48__0_60_48*>(&p2->field_48)->vf2();
            }
        label7:;
            Unk_Release(l0.field_0);
        }
        l1 = 0x22be48f6c8b0521f;
        p3 = self->field_10->field_1b0;
        if (p3 != nullptr) {
        label8:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_48*>(&p3->field_48)->vf2();
        }
    label9:;
        p4 = p3->field_2e8;
        if (p4 != nullptr) {
        label10:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_2e8_48*>(&p4->field_48)->vf2();
        }
    label11:;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), &l1, reinterpret_cast<Unk_239a418*>(p4));
        if (p4 != nullptr) {
        label12:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_2e8_48*>(
                reinterpret_cast<void*>(reinterpret_cast<u64>(p4) + 0x48))
                ->vf3();
        }
    label13:;
        reinterpret_cast<Unk_e704f0_Self_10_1b0_48*>(
            reinterpret_cast<void*>(reinterpret_cast<u64>(p3) + 0x48))
            ->vf3();
        p5 = self->field_10->field_1b0;
        if (p5 != nullptr) {
        label14:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_48*>(&p5->field_48)->vf2();
        }
    label15:;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p5), reinterpret_cast<u64>(self) + 0x7f8,
                    0xa);
        if (p5 != nullptr) {
        label16:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_48*>(
                reinterpret_cast<void*>(reinterpret_cast<u64>(p5) + 0x48))
                ->vf3();
        }
    label17:;
        if (p2 != nullptr) {
        label18:;
            reinterpret_cast<Unk_e704f0_Local48__0_60_48*>(
                reinterpret_cast<void*>(reinterpret_cast<u64>(p2) + 0x48))
                ->vf3();
        }
    label19:;
        if (p1 != nullptr) {
        label20:;
            reinterpret_cast<Unk_e704f0_Self_10_1b0_2e0_48*>(
                reinterpret_cast<void*>(reinterpret_cast<u64>(p1) + 0x48))
                ->vf3();
        label21:;
            return;
        }
    label22:;
        return;
    }
label23:;
}
