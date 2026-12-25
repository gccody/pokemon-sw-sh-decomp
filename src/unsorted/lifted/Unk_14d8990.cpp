// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_14d8990_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8990_Self_60_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8990_Self_60;
struct Unk_14d8990_Self {
    u64 _0[0xc];
    Unk_14d8990_Self_60* field_60;
    void* field_68;
    u8 _70[0x28];
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u8 field_a8[0x8];
    u8 field_b0[0x8];
    u8 field_b8[0x8];
    u8 field_c0[0x8];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_c8, 0xc8);
struct Unk_14d8990_Self_60_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8990_Self_60_2e0;
struct Unk_14d8990_Self_60_2e8;
struct Unk_14d8990_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_14d8990_Self_60_2e0* field_2e0;
    Unk_14d8990_Self_60_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60, field_2e8, 0x2e8);
struct Unk_14d8990_Self_60_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60_2e0, field_48, 0x48);
struct Unk_14d8990_Self_60_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60_2e8, field_48, 0x48);
void Unk_14ab040(u64, const u64&, bool);
void Unk_1313580(void*, u32, void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_764b40(Unk_239a418*);
bool Unk_767950(void*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
u32 Unk_12fa130(void*);

// 0x71014d8990
void Unk_14d8990(void* a0, void* a1) {
    Unk_14d8990_Self* self = static_cast<Unk_14d8990_Self*>(a0);
    Unk_14d8990_Self_60* p0;
    Unk_14d8990_Self_60_2e0* p1;
    Unk_14d8990_Self_60* p2;
    void* p3;
    u64 v0;
    void* p4;
    u64 v1;
    void* p5;
    Unk_14d8990_Self_60_2e8* p6;
    void* p7;
    void* p8;
    Unk_14d8990_Self_60_2e8* p9;
    void* p10;
    void* p11;
    u32 r0;
    void* p12;
    Unk_14d8990_Self_60_2e8* p13;
    void* p14;
    Unk_14d8990_Self_60_2e8* p15;
    void* p16;
    Unk_14d8990_Self_60_2e8* p17;
label0:;
    p0 = self->field_60;
    if (p0 != nullptr) {
    label1:;
        reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf2();
    }
label2:;
    p1 = p0->field_2e0;
    if (p1 != nullptr) {
    label3:;
        reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf2();
    }
label4:;
    if (self->field_98 != 0) {
    label5:;
        p2 = self->field_60;
        if (p2 != nullptr) {
        label6:;
            reinterpret_cast<Unk_14d8990_Self_60_48*>(&p2->field_48)->vf2();
        }
    label7:;
        p3 = &self->field_c8;
        v0 = self->field_c8;
        self->field_98 = 0;
        if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        label8:;
            Unk_14ab040(reinterpret_cast<u64>(p2), *static_cast<u64*>(p3), 0);
        }
    label9:;
        p4 = &self->field_a0;
        v1 = self->field_a0;
        if (v1 != 0xcbf29ce484222645 && v1 != 0) {
        label10:;
            Unk_14ab040(reinterpret_cast<u64>(p2), *static_cast<u64*>(p4), 0);
        }
    label11:;
        Unk_14ab040(reinterpret_cast<u64>(p2), *static_cast<u64*>(p4), 1);
        if (p2 != nullptr) {
        label12:;
            reinterpret_cast<Unk_14d8990_Self_60_48*>(&p2->field_48)->vf3();
        }
    }
label13:;
    Unk_1313580(p1, 0, a1);
    Unk_1315b90(p1, 1, Unk_764b40(static_cast<Unk_239a418*>(a1)), 3, 0, 1);
    if (Unk_767950(a1, 2)) {
    label14:;
        p5 = self->field_68;
        p6 = p0->field_2e8;
        if (p6 != nullptr) {
        label15:;
            p7 = p5;
            p8 = self->field_c0;
            p9 = p6;
        label16:;
            reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf2();
            Unk_67d450(static_cast<Unk_239a418*>(p7), static_cast<u64*>(p8),
                       reinterpret_cast<Unk_239a418*>(p9));
            reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf3();
        label17:;
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                        reinterpret_cast<u64>(&self->field_a0), 0xa);
            if (p1 != nullptr) {
            label18:;
                reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
            }
        label19:;
            reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
            return;
        }
    label20:;
        p10 = p5;
        p11 = self->field_c0;
    } else {
    label21:;
        r0 = Unk_12fa130(a1);
        if (r0 != 2) {
        label22:;
            if (r0 != 1) {
            label23:;
                if (r0 == 0) {
                label24:;
                    p12 = self->field_68;
                    p13 = p0->field_2e8;
                    if (p13 == nullptr) {
                    label25:;
                        p10 = p12;
                        p11 = self->field_a8;
                    label26:;
                        Unk_67d450(static_cast<Unk_239a418*>(p10), static_cast<u64*>(p11), nullptr);
                    } else {
                    label27:;
                        p7 = p12;
                        p8 = self->field_a8;
                        p9 = p13;
                        reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf2();
                        Unk_67d450(static_cast<Unk_239a418*>(p7), static_cast<u64*>(p8),
                                   reinterpret_cast<Unk_239a418*>(p9));
                        reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf3();
                    }
                }
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                            reinterpret_cast<u64>(&self->field_a0), 0xa);
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
                }
                reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
                return;
            }
        label28:;
            p14 = self->field_68;
            p15 = p0->field_2e8;
            if (p15 != nullptr) {
            label29:;
                p7 = p14;
                p8 = self->field_b0;
                p9 = p15;
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf2();
                Unk_67d450(static_cast<Unk_239a418*>(p7), static_cast<u64*>(p8),
                           reinterpret_cast<Unk_239a418*>(p9));
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf3();
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                            reinterpret_cast<u64>(&self->field_a0), 0xa);
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
                }
                reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
                return;
            }
        label30:;
            p10 = p14;
            p11 = self->field_b0;
        } else {
        label31:;
            p16 = self->field_68;
            p17 = p0->field_2e8;
            if (p17 != nullptr) {
            label32:;
                p7 = p16;
                p8 = self->field_b8;
                p9 = p17;
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf2();
                Unk_67d450(static_cast<Unk_239a418*>(p7), static_cast<u64*>(p8),
                           reinterpret_cast<Unk_239a418*>(p9));
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p9->field_48)->vf3();
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                            reinterpret_cast<u64>(&self->field_a0), 0xa);
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
                }
                reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
                return;
            }
        label33:;
            p10 = p16;
            p11 = self->field_b8;
        }
    }
    Unk_67d450(static_cast<Unk_239a418*>(p10), static_cast<u64*>(p11), nullptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&self->field_a0),
                0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
}
