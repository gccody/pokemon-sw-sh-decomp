// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12bda50;
struct Unk_762d70;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12c5610_Self_90 {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x148];
    u32 field_730;
    u8 _734[0x4];
    void* field_738;
    u8 _740[0x20];
    u8 field_760;
};
PKMN_OFFSET_ASSERT(Unk_12c5610_Self_90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12c5610_Self_90, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_12c5610_Self_90, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_12c5610_Self_90, field_760, 0x760);
struct Unk_12c5610_Self_68;
struct Unk_12c5610_Self {
    u64 _0[0xd];
    Unk_12c5610_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_12c5610_Self_90* field_90;
    u8 _98[0x4];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_12c5610_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c5610_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c5610_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c5610_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c5610_Self, field_9c, 0x9c);
struct Unk_12c5610_S2;
struct Unk_12c5610_S1 {
    u64 _0[0x1];
    Unk_12c5610_S2* field_8;
    s32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12c5610_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c5610_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c5610_S1, field_14, 0x14);
struct Unk_12c5610_S2 {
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
    virtual void* vf10(s32);
};
struct Unk_12c5610_Self_68_60;
struct Unk_12c5610_Self_68 {
    u64 _0[0xc];
    Unk_12c5610_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c5610_Self_68, field_60, 0x60);
struct Unk_12c5610_S0 {
    u64 _0[0xc];
    Unk_12c5610_S1* field_60;
    s32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c5610_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c5610_S0, field_68, 0x68);
struct Unk_12c5610_Self_68_60_10 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c5610_Self_68_60_10, field_10, 0x10);
struct Unk_12c5610_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12c5610_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c5610_Self_68_60, field_10, 0x10);
struct Unk_242c9a0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12bda50_call(const Unk_12bda50*, bool);
void Unk_12bcfe0(void*, bool, u32);
void Unk_eb8a30(void*, u32);
void Unk_14e1a00(void*, bool);
void Unk_12beb20(void*, u32);
bool Unk_767950(void*, u32);
void Unk_12c5f00(void*, u64, bool, bool);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_12bd0b0(void*, u32, u32);
void Unk_12bec40(void*, u32);
void Unk_12bd9d0(void*, u32);
bool Unk_12c64b0(void*, u32);
void Unk_12b8440(void*);

// 0x71012c5610
void Unk_12c5610(void* a0) {
    Unk_12c5610_Self* self = static_cast<Unk_12c5610_Self*>(a0);
    Unk_12c5610_Self_68* p0;
    Unk_12c5610_Self_68_60* p1;
    bool v0;
    Unk_12c5610_S0* p2;
    u32 v1;
    Unk_12c5610_Self_90* p3;
    Unk_12c5610_Self_68_60* p4;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p5;
    Unk_239a418_Type* p6;
    Unk_12c5610_Self_68_60* p7;
    u32 v2;
    Unk_12c5610_S1* p8;
    s32 v3;
    s32 v4;
    u32 v5;
    void* r2;
    void* r3;
    Unk_12c5610_Self_68_60* p9;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* r5;
    Unk_239a418_Type* p10;
    Unk_239a418_Type* p11;
    Unk_239a418_Type* r6;
    Unk_239a418_Type* r7;
    bool v6;
    if (self->field_90->field_730 == 0) {
        return;
    }
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            v0 = false;
        label0:;
            if (!v0) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12c5610_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
            v1 = self->field_90->field_730;
            switch (v1) {
                case 1: {
                    self->field_7c = v1;
                    p2->field_60->field_14 = 0;
                    Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
                    Unk_12bcfe0(self->field_90, false, p2->field_68);
                    Unk_eb8a30(self->field_88, 1);
                    p3 = self->field_90;
                    if (p3->field_760 != 0) {
                        Unk_14e1a00(p3->field_738, true);
                    }
                    p4 = self->field_68->field_60;
                    r0 = p4->vf0();
                    r1 = Unk_242c9a0::Unk_GetType();
                    p5 = r0;
                    for (;;) {
                        if (p5 == r1) {
                            break;
                        }
                        p6 = p5->field_0;
                        p5 = p6;
                    }
                    p7 = p4;
                label1:;
                    v2 = p7->field_10->field_10;
                    if (self->field_9c == v2) {
                        break;
                    }
                    Unk_12beb20(reinterpret_cast<void*>(reinterpret_cast<u64>(p7) - 0x50), v2);
                    break;
                }
                case 2:
                case 4: {
                    p8 = p2->field_60;
                    v3 = p2->field_68;
                    v4 = p8->field_10;
                    if (v3 == v4) {
                        v5 = 0xe;
                    } else {
                        r2 = p8->field_8->vf10(v3);
                        r3 = p2->field_60->field_8->vf10(v4);
                        if (Unk_767950(r3, 2)) {
                            Unk_12c5f00(self, 0x2cac15c062277189, false, true);
                            self->field_7c = 0x12;
                        label2:;
                            Unk_12bcfe0(self->field_90, false, p2->field_68);
                            p9 = self->field_68->field_60;
                            r4 = p9->vf0();
                            r5 = Unk_242c9a0::Unk_GetType();
                            p10 = r4;
                            for (;;) {
                                if (p10 == r5) {
                                    break;
                                }
                                p11 = p10->field_0;
                                p10 = p11;
                            }
                            p7 = p9;
                            goto label1;
                        }
                        if (static_cast<bool>(
                                Unk_762d70_call(static_cast<const Unk_762d70*>(r2)))) {
                            Unk_12bd0b0(self->field_90, v3, 1);
                        }
                        if (static_cast<bool>(
                                Unk_762d70_call(static_cast<const Unk_762d70*>(r3)))) {
                            Unk_12bd0b0(self->field_90, v4, 1);
                            v5 = 0x10;
                        } else {
                            v5 = 0x10;
                        }
                    }
                    self->field_7c = v5;
                    Unk_12bec40(p2, 1);
                    Unk_12bd9d0(self->field_90, static_cast<u32>(-1));
                    Unk_12c5f00(self, 0x2ca892c062245d19, false, false);
                    if (Unk_12c64b0(self, v3)) {
                        Unk_12b8440(static_cast<Unk_Stride<0x218>*>(self->field_90->field_5e0) +
                                    v3);
                    }
                    if (Unk_12c64b0(self, v4)) {
                        Unk_12b8440(static_cast<Unk_Stride<0x218>*>(self->field_90->field_5e0) +
                                    v4);
                    }
                    goto label2;
                }
            }
            self->field_90->field_730 = 0;
            return;
        }
        r6 = p1->vf0();
        r7 = Unk_242c9a0::Unk_GetType();
        v6 = Unk_IsKind(r6, r7);
    } else {
        v6 = false;
    }
    v0 = v6;
    goto label0;
}
