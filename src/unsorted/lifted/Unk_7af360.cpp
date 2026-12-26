// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762d70;
struct Unk_767090;
struct Unk_7a3830;
struct Unk_e807f0;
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
struct Unk_7af360_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7af360_Self_68;
struct Unk_7af360_Self_90;
struct Unk_7af360_Self {
    u64 _0[0xd];
    Unk_7af360_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    Unk_7af360_Self_90* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_7af360_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7af360_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7af360_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7af360_Self, field_98, 0x98);
struct Unk_7af360_Self_68_60_48;
struct Unk_7af360_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7af360_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7af360_Self_68_60, field_48, 0x48);
struct Unk_7af360_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7af360_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7af360_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7af360_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7af360_Self_68_60_48, field_2a, 0x2a);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7af360_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7af360_Self_90, field_5d8, 0x5d8);
struct Unk_7af360_Self_68 {
    u64 _0[0xc];
    Unk_7af360_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7af360_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_7b8ff0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7b8ff0_Local68_0;
struct Unk_7b8ff0_S2 {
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
    virtual Unk_7b8ff0_Local68_0* vf10(u32);
};
struct Unk_7b8ff0_Local60_18;
struct Unk_7b8ff0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_7b8ff0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Local60, field_18, 0x18);
struct Unk_7b8ff0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b8ff0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b8ff0_Self_68;
struct Unk_7b8ff0_Self {
    u64 _0[0xd];
    Unk_7b8ff0_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    u8 _90[0xa];
    u8 field_9a;
    u8 _9b[0x1];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Self, field_9c, 0x9c);
struct Unk_7b8ff0_Self_68 {
    u64 _0[0xc];
    Unk_7b8ff0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Self_68, field_60, 0x60);
struct Unk_7b8ff0_S1 {
    u64 _0[0x2];
    Unk_7b8ff0_S2* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b8ff0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b8ff0_S1, field_1c, 0x1c);
struct Unk_7b8ff0_S0 {
    u64 _0[0x13];
    Unk_7b8ff0_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b8ff0_S0, field_98, 0x98);
struct Unk_7b8ff0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Local68_0, field_48, 0x48);
struct Unk_7b8ff0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b8ff0_Local60_18, field_48, 0x48);
struct Unk_7ba0e0_Self_88;
struct Unk_7ba0e0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x8];
    Unk_7ba0e0_Self_88* field_88;
    u8 _90[0x8];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Self, field_98, 0x98);
struct Unk_7ba0e0_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0xb8];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Self_88, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Self_88, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Self_88, field_690, 0x690);
struct Unk_7ba0e0_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7ba0e0_Local68, field_30, 0x30);
struct Unk_1f0e168_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1f0e168_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f0e168_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f0e168_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f0e168_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f0e168_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f0e168_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f0e168_Data, field_30, 0x30);
struct Unk_7bab20_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0xb8];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_7bab20_Self_88, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7bab20_Self_88, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7bab20_Self_88, field_690, 0x690);
struct Unk_7bab20_Self {
    u64 _0[0x11];
    Unk_7bab20_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7bab20_Self, field_88, 0x88);
struct Unk_7bc8d0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bc8d0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0xe4];
    bool field_150;
};
PKMN_OFFSET_ASSERT(Unk_7bc8d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7bc8d0_Self, field_150, 0x150);
struct Unk_7bc8d0_Arg1_90;
struct Unk_7bc8d0_Arg1 {
    u64 _0[0x12];
    Unk_7bc8d0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7bc8d0_Arg1, field_90, 0x90);
struct Unk_7bc8d0_Arg1_90_60;
struct Unk_7bc8d0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_7bc8d0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bc8d0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7bc8d0_Arg1_90, field_60, 0x60);
struct Unk_7bc8d0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_7bc8d0_Arg1_90_60, field_630, 0x630);
struct Unk_7bd450_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bd450_Arg1_90;
struct Unk_7bd450_Arg1 {
    u64 _0[0x12];
    Unk_7bd450_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7bd450_Arg1, field_90, 0x90);
struct Unk_7bd450_Arg1_90_60;
struct Unk_7bd450_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_7bd450_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bd450_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7bd450_Arg1_90, field_60, 0x60);
struct Unk_7bd450_Self {
    u64 _0[0x2a];
    u8 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7bd450_Self, field_150, 0x150);
struct Unk_7bd450_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_7bd450_Arg1_90_60, field_630, 0x630);
u32 Unk_762d70_call(const Unk_762d70*);
bool Unk_767950(void*, u32);
void Unk_7a7ac0(void*, u64, bool);
class Unk_2432458;
bool Unk_1367350(Unk_2432458*, u16, u16);
void Unk_1315270(void*, u32, u32, u32);
u32 Unk_7a21c0(void*);
void Unk_7a7b40(void*, u64, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_1367510(Unk_2432458*, u16, u16);
void Unk_767090_call(const Unk_767090*, u64);
void Unk_136e8b0(u32);
void Unk_12fafe0(void*, u32, void*);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_7a1e20(void*);
void Unk_14e1a00(void*, bool);
void Unk_7a2140(void*, bool);
void Unk_79eb80(void*, u32);
void Unk_7ba670(void*);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_7ba790(void*);
void Unk_7a2550(void*, void*, u32);
void Unk_7a27c0(void*, u32);
void Unk_7a28c0(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7baa60(void*);
bool Unk_eb8e80(u64);
void Unk_7ba2d0(void*);
void Unk_7ba920(void*);
extern Unk_1f0e168_Data Unk_1f0e168 __attribute__((visibility("hidden")));
void Unk_7a2010(void*, u32);
void Unk_e80580(u64, bool, bool);
void Unk_7a0060(void*, bool);
void Unk_7a3830_call(const Unk_7a3830*, bool);
void Unk_7a0940(void*, bool);
bool Unk_14e0550(u64, u32);
void Unk_14e0350(void*, u32, u32);
void Unk_14e0450(void*, u32, bool);

// 0x71007af360
void Unk_7af360(void* a0) {
    Unk_7af360_Self* self = static_cast<Unk_7af360_Self*>(a0);
    Unk_7af360_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7af360_Self_68_60_48* p3 = p0->field_48;
    void* r2 = p3->field_10->vf10(p3->field_1c);
    u32 r3 = Unk_762d70_call(static_cast<const Unk_762d70*>(r2));
    Unk_24ba4e0_Data_0_1d8* p4 = Unk_24ba4e0->field_1d8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf2();
    }
    Unk_7af360_Self_68_60* p5 = self->field_68->field_60;
    Unk_239a418_Type* r4 = p5->vf0();
    Unk_239a418_Type* r5 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p6 = r4;
    for (;;) {
        if (p6 == r5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    u8 v0 = p5->field_48->field_2a;
    if (Unk_767950(r2, 2)) {
        Unk_7af360_Self_68* p8 = self->field_68;
        void* p10;
        if (p8 != nullptr) {
            Unk_7af360_Self_68_60* p9 = p8->field_60;
            if (p9 != nullptr) {
                Unk_239a418_Type* r6 = p9->vf0();
                Unk_239a418_Type* r7 = Unk_23a8358::Unk_GetType();
                if (!Unk_IsKind(r6, r7)) {
                    p10 = nullptr;
                } else {
                    p10 = reinterpret_cast<u8*>(p9) - 0x50;
                }
            } else {
                p10 = nullptr;
            }
        } else {
            p10 = nullptr;
        }
        Unk_7a7ac0(p10, 0xcf3364ca23434c03, v0 != 0);
    } else {
        u32 v1 = static_cast<u16>(r3);
        if (static_cast<u16>(r3) != 0) {
            if (Unk_1367350(reinterpret_cast<Unk_2432458*>(p4), static_cast<u16>(r3), 1)) {
                self->field_98 = 1;
                Unk_1315270(self->field_90->field_5d8, 0, v1, 1);
                void* p11 = self->field_88;
                void* p12 = self->field_90->field_5d8;
                Unk_1315270(p12, 1, Unk_7a21c0(p11), 1);
                Unk_7af360_Self_68* p13 = self->field_68;
                void* p15;
                if (p13 != nullptr) {
                    Unk_7af360_Self_68_60* p14 = p13->field_60;
                    if (p14 != nullptr) {
                        Unk_239a418_Type* r8 = p14->vf0();
                        Unk_239a418_Type* r9 = Unk_23a8358::Unk_GetType();
                        if (!Unk_IsKind(r8, r9)) {
                            p15 = nullptr;
                        } else {
                            p15 = reinterpret_cast<u8*>(p14) - 0x50;
                        }
                    } else {
                        p15 = nullptr;
                    }
                } else {
                    p15 = nullptr;
                }
                Unk_7a7b40(p15, 0xcf366bca23458dbf, v0 != 0);
            } else {
                Unk_7af360_Self_68* p16 = self->field_68;
                void* p18;
                if (p16 != nullptr) {
                    Unk_7af360_Self_68_60* p17 = p16->field_60;
                    if (p17 != nullptr) {
                        Unk_239a418_Type* r10 = p17->vf0();
                        Unk_239a418_Type* r11 = Unk_23a8358::Unk_GetType();
                        if (!Unk_IsKind(r10, r11)) {
                            p18 = nullptr;
                        } else {
                            p18 = reinterpret_cast<u8*>(p17) - 0x50;
                        }
                    } else {
                        p18 = nullptr;
                    }
                } else {
                    p18 = nullptr;
                }
                Unk_7a7ac0(p18, 0xcf3363ca23434a50, v0 != 0);
            }
        } else {
            self->field_98 = 1;
            void* p19 = self->field_88;
            void* p20 = self->field_90->field_5d8;
            Unk_1315270(p20, 0, Unk_7a21c0(p19), 1);
            Unk_7af360_Self_68* p21 = self->field_68;
            void* p23;
            if (p21 != nullptr) {
                Unk_7af360_Self_68_60* p22 = p21->field_60;
                if (p22 != nullptr) {
                    Unk_239a418_Type* r12 = p22->vf0();
                    Unk_239a418_Type* r13 = Unk_23a8358::Unk_GetType();
                    if (!Unk_IsKind(r12, r13)) {
                        p23 = nullptr;
                    } else {
                        p23 = reinterpret_cast<u8*>(p22) - 0x50;
                    }
                } else {
                    p23 = nullptr;
                }
            } else {
                p23 = nullptr;
            }
            Unk_7a7ac0(p23, 0xcf39e9ca234899b0, v0 != 0);
        }
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf3();
}

// 0x71007b8ff0
void Unk_7b8ff0(void* a0) {
    Unk_7b8ff0_Self* self = static_cast<Unk_7b8ff0_Self*>(a0);
    Unk_7b8ff0_Self_68* p0 = self->field_68;
    Unk_7b8ff0_S0* p2;
    if (p0 != nullptr) {
        Unk_7b8ff0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_7b8ff0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u32 r2 = Unk_7a21c0(self->field_88);
    Unk_7b8ff0_S1* p3 = p2->field_98;
    Unk_7b8ff0_Local68_0* r3 = p3->field_10->vf10(p3->field_1c);
    if (self->field_9a != 0) {
        Unk_24ba4e0_Data_0_1d8* p4 = Unk_24ba4e0->field_1d8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf2();
        }
        Unk_1367510(reinterpret_cast<Unk_2432458*>(p4), static_cast<u16>(r2), 1);
        Unk_767090_call(reinterpret_cast<const Unk_767090*>(r3), static_cast<u64>(r2 - 0x6a));
        Unk_136e8b0(0x1c);
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf3();
        }
    }
    Unk_7b8ff0_Local60 l0;
    l0.field_0 = 0xea89adefc6ba7fa7;
    l0.field_8 = "LEARN_SKILL";
    Unk_7b8ff0_Local68_0* l1;
    l1 = r3;
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    u32 v0 = self->field_9c;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_7b8ff0_Local68_0_48*>(&r3->field_48)->vf2();
    }
    Unk_12fafe0(&l0, v0, &l1);
    Unk_7b8ff0_Local68_0* p5 = l1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7b8ff0_Local68_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_7b8ff0_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_7b8ff0_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_7a7d00(reinterpret_cast<u64>(p2), r2, r3, false);
}

// 0x71007ba0e0
bool Unk_7ba0e0(void* a0) {
    Unk_7ba0e0_Self* self = static_cast<Unk_7ba0e0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    bool v1;
    switch (v0) {
        case 0: {
            Unk_7ba0e0_Self_88* p0 = self->field_88;
            Unk_14e1a00(p0->field_688, 1);
            Unk_14e1a00(p0->field_690, 1);
            Unk_7a2140(self->field_88, true);
            Unk_79eb80(self->field_88, 1);
            self->field_7c = 1;
            v1 = false;
            break;
        }
        case 2: {
            Unk_7ba670(self);
            v1 = false;
            break;
        }
        case 3: {
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_98))) {
                self->field_7c = 0xb;
                Unk_eb8a30(self->field_98, 1);
                self->field_88->field_5cc = 0;
                v1 = false;
                break;
            }
            v1 = false;
            break;
        }
        case 4: {
            Unk_7ba790(self);
            v1 = false;
            break;
        }
        case 7: {
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_98))) {
                u64 v2 = Unk_1f0e168.field_10;
                u64 v3 = Unk_1f0e168.field_8;
                u64 v4 = Unk_1f0e168.field_18;
                Unk_7ba0e0_Local68 l0;
                l0.field_10 = v2;
                l0.field_18 = v4;
                u64 v5 = Unk_1f0e168.field_0;
                l0.field_0 = v5;
                l0.field_8 = v3;
                u64 v6 = Unk_1f0e168.field_30;
                l0.field_30 = v6;
                u64 v7 = Unk_1f0e168.field_20;
                u64 v8 = Unk_1f0e168.field_28;
                l0.field_20 = v7;
                l0.field_28 = v8;
                Unk_7a2550(self->field_88, &l0, 0);
                Unk_7a27c0(self->field_88, 2);
                Unk_7a28c0(self->field_88, 1);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
                self->field_7c = 4;
                v1 = false;
                break;
            }
            v1 = false;
            break;
        }
        case 9: {
            self->field_7c = 0xa;
            Unk_7ba0e0_Self_88* p1 = self->field_88;
            Unk_14e1a00(p1->field_688, 0);
            Unk_14e1a00(p1->field_690, 0);
            v1 = false;
            break;
        }
        case 0xb: {
            Unk_7baa60(self);
            v1 = false;
            break;
        }
        case 0xc: {
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_98))) {
                self->field_7c = 1;
                Unk_7a2140(self->field_88, true);
                v1 = false;
                break;
            }
            v1 = false;
            break;
        }
        case 1: {
            Unk_7ba2d0(self);
            v1 = false;
            break;
        }
        case 5: {
            Unk_7ba920(self);
            v1 = false;
            break;
        }
        default: {
            v1 = false;
            break;
        }
        case 6: {
            self->field_7c = 2;
            v1 = false;
            break;
        }
        case 8: {
            self->field_7c = 1;
            v1 = false;
            break;
        }
        case 0xa: {
            v1 = true;
            break;
        }
    }
    return v1;
}

// 0x71007bab20
void Unk_7bab20(void* a0, bool a1) {
    Unk_7bab20_Self* self = static_cast<Unk_7bab20_Self*>(a0);
    self->field_88->field_5cc = 0;
    Unk_7bab20_Self_88* p0 = self->field_88;
    Unk_14e1a00(p0->field_688, 1);
    Unk_14e1a00(p0->field_690, 1);
    Unk_7a2140(self->field_88, true);
    Unk_7a2010(self->field_88, 0);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
    Unk_7bab20_Self_88* p1 = self->field_88;
    if (a1 & 1) {
        Unk_7a0060(p1, true);
    } else {
        Unk_7a3830_call(reinterpret_cast<const Unk_7a3830*>(p1), true);
        Unk_79eb80(self->field_88, 1);
        Unk_7a0940(self->field_88, false);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
}

// 0x71007bc8d0
void Unk_7bc8d0(void* a0, void* a1) {
    Unk_7bc8d0_Self* self = static_cast<Unk_7bc8d0_Self*>(a0);
    Unk_7bc8d0_Arg1* p1_ = static_cast<Unk_7bc8d0_Arg1*>(a1);
    Unk_7bc8d0_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7bc8d0_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_7bc8d0_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7bc8d0_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 != nullptr) {
        bool r0 = Unk_14e0550(reinterpret_cast<u64>(p1->field_630), 0);
        self->field_150 = r0;
        if (!r0) {
            Unk_14e0350(p1->field_630, 0, 0);
        }
    }
    self->field_68 = 0;
}

// 0x71007bd450
void Unk_7bd450(void* a0, void* a1) {
    Unk_7bd450_Self* self = static_cast<Unk_7bd450_Self*>(a0);
    Unk_7bd450_Arg1* p1_ = static_cast<Unk_7bd450_Arg1*>(a1);
    Unk_7bd450_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7bd450_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_7bd450_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7bd450_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    if (self->field_150 != 0) {
        return;
    }
    Unk_14e0450(p1->field_630, 0, false);
}
