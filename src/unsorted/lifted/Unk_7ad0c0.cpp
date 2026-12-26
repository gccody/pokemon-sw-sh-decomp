// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_eb8ea0;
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
struct Unk_7ad0c0_Self_68;
struct Unk_7ad0c0_Self_88;
struct Unk_7ad0c0_Self {
    u64 _0[0xd];
    Unk_7ad0c0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    Unk_7ad0c0_Self_88* field_88;
    void* field_90;
    u8 _98[0x9];
    u8 field_a1;
};
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self, field_a1, 0xa1);
struct Unk_7ad0c0_Self_68_60_48_10 {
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
struct Unk_7ad0c0_Result;
struct Unk_7ad0c0_Self_68_60_48;
struct Unk_7ad0c0_Self_68_60 {
    virtual Unk_7ad0c0_Result* vf0();
    u8 _8[0x40];
    Unk_7ad0c0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_68_60, field_48, 0x48);
struct Unk_7ad0c0_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x240];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_88, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_88, field_810, 0x810);
struct Unk_7ad0c0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ad0c0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0x8];
    bool field_28;
    u8 _29[0x1];
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_68_60_48, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_68_60_48, field_2a, 0x2a);
struct Unk_7ad0c0_Self_68 {
    u64 _0[0xc];
    Unk_7ad0c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Self_68, field_60, 0x60);
struct Unk_7ad0c0_Result {
    Unk_7ad0c0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7ad0c0_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7ad0c0_Result* Unk_GetType();
};
void Unk_7a1e20(void*);
void Unk_e80580(u64, bool, bool);
void Unk_7a2140(void*, bool);
void Unk_79eb80(void*, u32);
void Unk_7ad4d0(void*);
bool Unk_eb8c60(u64);
void Unk_7a3460(void*, u32, bool);
void Unk_7a12a0(void*, bool);
void Unk_7ad880(void*);
void Unk_7ae030(void*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_7ae130(void*);
void Unk_7ae310(void*);
void Unk_7ae4a0(void*);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7ae5b0(void*);
void Unk_eb8a30(void*, u32);
extern u64 Unk_23a9390;

// 0x71007ad0c0
bool Unk_7ad0c0(void* a0) {
    Unk_7ad0c0_Self* self = static_cast<Unk_7ad0c0_Self*>(a0);
    Unk_7ad0c0_Self_88* p0 = self->field_88;
    Unk_7a1e20(p0);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0: {
            Unk_7ad0c0_Self_88* p1 = self->field_88;
            self->field_7c = 1;
            Unk_e80580(reinterpret_cast<u64>(p1), 1, 1);
            Unk_7ad0c0_Self_88* p2 = self->field_88;
            Unk_7a2140(p2, 1);
            Unk_7ad0c0_Self_88* p3 = self->field_88;
            Unk_79eb80(p3, 1);
            return false;
        }
        default:
            return false;
        case 1:
            Unk_7ad4d0(self);
            return false;
        case 2: {
            void* p4 = self->field_90;
            bool r0 = Unk_eb8c60(reinterpret_cast<u64>(p4));
            if (!r0) {
                return false;
            }
            Unk_7ad0c0_Self_68* p5 = self->field_68;
            Unk_7ad0c0_Self_68_60* p6 = p5->field_60;
            Unk_7ad0c0_Result* r1 = p6->vf0();
            Unk_7ad0c0_Result* r2 = Unk_23a8358::Unk_GetType();
            Unk_7ad0c0_Result* p7 = r1;
            for (;;) {
                if (p7 == r2) {
                    break;
                }
                Unk_7ad0c0_Result* p8 = p7->field_0;
                p7 = p8;
            }
            u8 v1 = self->field_a1;
            if (v1 != 0) {
                Unk_7ad0c0_Self_68_60_48* p9 = p6->field_48;
                bool v2 = p9->field_2a;
                if (v2) {
                    Unk_7ad0c0_Self_88* p10 = self->field_88;
                    u32 v3 = p9->field_1c;
                    Unk_7a3460(p10, v3, 0);
                    Unk_7ad0c0_Self_88* p11 = self->field_88;
                    bool v4 = p9->field_2a;
                    Unk_7a12a0(p11, v4);
                }
            }
            self->field_7c = 0xb;
            return false;
        }
        case 3:
            Unk_7ad880(self);
            return false;
        case 4:
            Unk_7ae030(self);
            return false;
        case 5: {
            void* p12 = self->field_90;
            bool r3 = Unk_eb8c60(reinterpret_cast<u64>(p12));
            if (!r3) {
                return false;
            }
            Unk_7ad0c0_Self_68* p13 = self->field_68;
            Unk_7ad0c0_Self_68_60* p14 = p13->field_60;
            Unk_7ad0c0_Result* r4 = p14->vf0();
            Unk_7ad0c0_Result* r5 = Unk_23a8358::Unk_GetType();
            Unk_7ad0c0_Result* p15 = r4;
            for (;;) {
                if (p15 == r5) {
                    break;
                }
                Unk_7ad0c0_Result* p16 = p15->field_0;
                p15 = p16;
            }
            Unk_7ad0c0_Self_68_60_48* p17 = p14->field_48;
            Unk_7ad0c0_Self_68_60_48_10* p18 = p17->field_10;
            u32 v5 = p17->field_1c;
            void* r6 = p18->vf10(v5);
            u32 r7 = Unk_762930_call(static_cast<const Unk_762930*>(r6));
            if (r7 == 0x320) {
                self->field_7c = 7;
                return false;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0xb;
            return false;
        }
        case 6:
            Unk_7ae130(self);
            return false;
        case 7:
            Unk_7ae310(self);
            return false;
        case 8:
            Unk_7ae4a0(self);
            return false;
        case 9: {
            void* p19 = self->field_90;
            bool r8 = Unk_eb8c60(reinterpret_cast<u64>(p19));
            if (!r8) {
                return false;
            }
            void* p20 = self->field_90;
            u32 r9 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(p20));
            if (r9 != 0) {
                u64 v6 = Unk_23a9390;
                Unk_7ad0c0_Self_68* p21 = self->field_68;
                void* p23;
                if (p21 != nullptr) {
                    Unk_7ad0c0_Self_68_60* p22 = p21->field_60;
                    if (p22 != nullptr) {
                        Unk_7ad0c0_Result* r10 = p22->vf0();
                        Unk_7ad0c0_Result* r11 = Unk_23a8358::Unk_GetType();
                        if (!Unk_IsKind(reinterpret_cast<Unk_239a418_Type*>(r10),
                                        reinterpret_cast<Unk_239a418_Type*>(r11))) {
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
                Unk_7a7ac0(p23, v6, 0);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
                return false;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x70000000b;
            return r9;
        }
        case 0xa:
            Unk_7ae5b0(self);
            return false;
        case 0xb: {
            Unk_7ad0c0_Self_68* p24 = self->field_68;
            Unk_7ad0c0_Self_68_60* p25 = p24->field_60;
            Unk_7ad0c0_Result* r12 = p25->vf0();
            Unk_7ad0c0_Result* r13 = Unk_23a8358::Unk_GetType();
            Unk_7ad0c0_Result* p26 = r12;
            for (;;) {
                if (p26 == r13) {
                    break;
                }
                Unk_7ad0c0_Result* p27 = p26->field_0;
                p26 = p27;
            }
            void* p28 = self->field_90;
            Unk_7ad0c0_Self_68_60_48* p29 = p25->field_48;
            self->field_7c = 0xc;
            Unk_eb8a30(p28, 1);
            Unk_7ad0c0_Self_88* p30 = self->field_88;
            p30->field_810 = static_cast<u32>(-1);
            Unk_7ad0c0_Self_88* p31 = self->field_88;
            p31->field_5cc = 0;
            Unk_7ad0c0_Self_88* p32 = self->field_88;
            u32 v7 = p29->field_1c;
            Unk_7a3460(p32, v7, 0);
            p29->field_28 = false;
            return false;
        }
        case 0xc:
            return true;
    }
}
