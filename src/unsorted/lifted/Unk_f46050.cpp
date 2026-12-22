// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8e0670_Owner;
struct Unk_eb8ea0;
struct Unk_f3d800;
struct Unk_f3dac0;
struct Unk_f3daf0;
struct Unk_f491c0_View;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f46050_Self_68;
struct Unk_f46050_Self_98;
struct Unk_f46050_Self {
    u64 _0[0xd];
    Unk_f46050_Self_68* field_68;
    u8 _70[0x28];
    Unk_f46050_Self_98* field_98;
    Unk_f46050_Self_98* field_a0;
    u32 field_a8;
    u8 _ac[0x14];
    void* field_c0;
    void* field_c8;
    u64 field_d0;
    u8 _d8[0x30];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f46050_Self, field_108, 0x108);
struct Unk_f46050_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f46050_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f46050_Self_68 {
    u64 _0[0xc];
    Unk_f46050_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f46050_Self_68, field_60, 0x60);
struct Unk_f46050_Local2988 {
    u8 field_0;
    u8 _1[0x2957];
};
PKMN_OFFSET_ASSERT(Unk_f46050_Local2988, field_0, 0x0);
struct Unk_f46050_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f46050_Self_98, field_48, 0x48);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
void Unk_f49830(Unk_f491c0_View*, bool);
void Unk_f3dac0_call(Unk_f3dac0*);
bool Unk_f496c0_call(void*);
bool Unk_f3daf0_call(const Unk_f3daf0*);
void Unk_f449c0(void*, u32);
bool Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138cb20(u64);
Unk_f46050_Local2988 Unk_f46850(void*);
u32 Unk_8dfba0(u64, u32);
Unk_f46050_Local2988 Unk_8e0960(Unk_8e0670_Owner*, u8, u8);
void Unk_f44900(void*, u32, bool);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);

// 0x7100f46050
bool Unk_f46050(void* a0) {
    Unk_f46050_Self* self = static_cast<Unk_f46050_Self*>(a0);
    Unk_f46050_Local2988 l0;
    u32 v0;
    Unk_f46050_Self_68* p0;
    Unk_f46050_Self_68_60* p1;
    void* r0;
    void* r1;
    bool v1;
    void* p2;
    bool v2;
    Unk_f46050_Self_68* p3;
    Unk_f46050_Self_68_60* p4;
    void* r2;
    void* r3;
    bool v3;
    void* p5;
    u32 r4;
    Unk_f46050_Self_98* p6;
    Unk_f46050_Self_98* p7;
    u32 r5;
    Unk_f46050_Self_98* p8;
    Unk_f46050_Self_68* p9;
    Unk_f46050_Self_68_60* p10;
    void* r6;
    void* r7;
    void* p11;
    Unk_f46050_Self_68_60* p12;
    Unk_f46050_Self_68* p13;
    Unk_f46050_Self_68_60* p14;
    void* r8;
    void* r9;
label0:;
    v0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd4);
    switch (v0) {
        case 0: {
        label1:;
            Unk_f49830(static_cast<Unk_f491c0_View*>(self->field_c0), false);
            p0 = self->field_68;
            if (p0 != nullptr) {
            label2:;
                p1 = p0->field_60;
                if (p1 != nullptr) {
                label3:;
                    r0 = p1->vf0();
                    r1 = Unk_23fd658::Unk_GetType();
                label4:;
                    v1 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1));
                } else {
                label5:;
                    v1 = false;
                }
            } else {
            label6:;
                v1 = false;
            }
        label7:;
            if (!v1) {
            label8:;
                p2 = nullptr;
            } else {
            label9:;
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        label10:;
            Unk_f3dac0_call(static_cast<Unk_f3dac0*>(p2));
        label11:;
            ++*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd4);
            v2 = false;
            break;
        }
        case 1: {
        label12:;
            if (!Unk_f496c0_call(self->field_c0)) {
            label13:;
                p3 = self->field_68;
                if (p3 != nullptr) {
                label14:;
                    p4 = p3->field_60;
                    if (p4 != nullptr) {
                    label15:;
                        r2 = p4->vf0();
                        r3 = Unk_23fd658::Unk_GetType();
                    label16:;
                        v3 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                        static_cast<Unk_239a418_Type*>(r3));
                    } else {
                    label17:;
                        v3 = false;
                    }
                } else {
                label18:;
                    v3 = false;
                }
            label19:;
                if (!v3) {
                label20:;
                    p5 = nullptr;
                } else {
                label21:;
                    p5 = reinterpret_cast<u8*>(p4) - 0x50;
                }
            label22:;
                if (Unk_f3daf0_call(static_cast<const Unk_f3daf0*>(p5))) {
                label23:;
                    v2 = false;
                    break;
                }
            }
        label24:;
            Unk_f449c0(self, 0xd);
            ++*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd4);
            v2 = false;
            break;
        }
        case 2: {
        label25:;
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_c8))) {
            label26:;
                r4 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_c8));
                if (r4 != 1) {
                label27:;
                    if (r4 == 0) {
                    label28:;
                        memset(&l0, 0, 0x2955);
                        Unk_138cb20(reinterpret_cast<u64>(&l0));
                        if (l0.field_0 != 0) {
                        label29:;
                            new (&l0) Unk_f46050_Local2988(Unk_f46850(self));
                            p6 = self->field_98;
                            if (p6 != nullptr) {
                            label30:;
                                reinterpret_cast<Unk_f46050_Self_98_48*>(&p6->field_48)->vf3();
                                self->field_98 = nullptr;
                            }
                        label31:;
                            p7 = *reinterpret_cast<Unk_f46050_Self_98**>(&l0);
                            self->field_98 = p7;
                            r5 = Unk_8dfba0(reinterpret_cast<u64>(p7), 0x1b);
                            self->field_a8 = r5;
                            new (&l0) Unk_f46050_Local2988(
                                Unk_8e0960(reinterpret_cast<Unk_8e0670_Owner*>(self->field_98), 2,
                                           static_cast<u8>(r5)));
                            p8 = self->field_a0;
                            if (p8 != nullptr) {
                            label32:;
                                reinterpret_cast<Unk_f46050_Self_98_48*>(&p8->field_48)->vf3();
                                self->field_a0 = nullptr;
                            }
                        label33:;
                            self->field_a0 = *reinterpret_cast<Unk_f46050_Self_98**>(&l0);
                            self->field_108 = false;
                            self->field_d0 = 0x600000003;
                            v2 = false;
                            break;
                        }
                    label34:;
                        Unk_f44900(self, 0x1a, 0);
                        ++*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd4);
                        v2 = false;
                        break;
                    }
                label35:;
                    v2 = false;
                    break;
                }
            label36:;
                p9 = self->field_68;
                self->field_108 = false;
                if (p9 != nullptr) {
                label37:;
                    p10 = p9->field_60;
                    if (p10 != nullptr) {
                    label38:;
                        r6 = p10->vf0();
                        r7 = Unk_23fd658::Unk_GetType();
                    label39:;
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6),
                                        static_cast<Unk_239a418_Type*>(r7))) {
                        label40:;
                            p11 = nullptr;
                        } else {
                        label41:;
                            p12 = p10;
                        label42:;
                            p11 = reinterpret_cast<u8*>(p12) - 0x50;
                        }
                    } else {
                    label43:;
                        p11 = nullptr;
                    }
                } else {
                label44:;
                    p11 = nullptr;
                }
            label45:;
                Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p11), 3);
                v2 = true;
                break;
            }
        label46:;
            v2 = false;
            break;
        }
        case 3: {
        label47:;
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_c8))) {
            label48:;
                p13 = self->field_68;
                if (p13 != nullptr) {
                label49:;
                    p14 = p13->field_60;
                    if (p14 != nullptr) {
                    label50:;
                        r8 = p14->vf0();
                        r9 = Unk_23fd658::Unk_GetType();
                    label51:;
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r8),
                                        static_cast<Unk_239a418_Type*>(r9))) {
                        label52:;
                            p11 = nullptr;
                        } else {
                        label53:;
                            p12 = p14;
                            p11 = reinterpret_cast<u8*>(p12) - 0x50;
                        }
                    } else {
                    label54:;
                        p11 = nullptr;
                    }
                } else {
                label55:;
                    p11 = nullptr;
                }
                Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p11), 3);
                v2 = true;
                break;
            }
        label56:;
            v2 = false;
            break;
        }
        default: {
        label57:;
            v2 = false;
            break;
        }
    }
label58:;
    return v2;
}
