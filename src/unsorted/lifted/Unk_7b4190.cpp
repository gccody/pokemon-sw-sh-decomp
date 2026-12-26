// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_7b4190_Self_68_60_48_10 {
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
struct Unk_7b4190_Result;
struct Unk_7b4190_Self_68_60_48;
struct Unk_7b4190_Self_68_60 {
    virtual Unk_7b4190_Result* vf0();
    u8 _8[0x40];
    Unk_7b4190_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b4190_Self_68_60, field_48, 0x48);
struct Unk_7b4190_Self_68;
struct Unk_7b4190_Self_88;
struct Unk_7b4190_Self {
    u64 _0[0xd];
    Unk_7b4190_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_7b4190_Self_88* field_88;
    void* field_90;
    u8 _98[0x1];
    u8 field_99;
};
PKMN_OFFSET_ASSERT(Unk_7b4190_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self, field_99, 0x99);
struct Unk_7b4190_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x240];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b4190_Self_88, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self_88, field_810, 0x810);
struct Unk_7b4190_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b4190_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0x40];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b4190_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b4190_Self_68_60_48, field_60, 0x60);
struct Unk_7b4190_Self_68 {
    u64 _0[0xc];
    Unk_7b4190_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b4190_Self_68, field_60, 0x60);
struct Unk_7b4190_Result {
    Unk_7b4190_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7b4190_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7b4190_Result* Unk_GetType();
};
void Unk_eb8a30(void*, u32);
void Unk_79eb80(void*, u32);
bool Unk_767950(void*, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7a2140(void*, bool);
void Unk_7b4580(void*);

// 0x71007b4190
void Unk_7b4190(void* a0) {
    Unk_7b4190_Self* self = static_cast<Unk_7b4190_Self*>(a0);
    u32 v0 = self->field_88->field_5cc;
    if (v0 == 0) {
        return;
    }
    u32 v1;
    if (v0 != 5) {
        if (v0 == 6) {
            Unk_eb8a30(self->field_90, 1);
            Unk_79eb80(self->field_88, 0);
            self->field_88->field_810 = static_cast<u32>(-1);
            self->field_80 = 0;
            v1 = 4;
        } else {
            v1 = 4;
        }
    } else {
        Unk_7b4190_Self_68_60* p0 = self->field_68->field_60;
        Unk_7b4190_Result* r0 = p0->vf0();
        Unk_7b4190_Result* r1 = Unk_23a8358::Unk_GetType();
        Unk_7b4190_Result* p1 = r0;
        for (;;) {
            if (p1 == r1) {
                break;
            }
            Unk_7b4190_Result* p2 = p1->field_0;
            p1 = p2;
        }
        Unk_7b4190_Self_68_60_48* p3 = p0->field_48;
        if (p3->field_60 == 0) {
            if (Unk_767950(p3->field_10->vf10(p3->field_1c), 2)) {
                Unk_7b4190_Self_68* p4 = self->field_68;
                void* p6;
                if (p4 != nullptr) {
                    Unk_7b4190_Self_68_60* p5 = p4->field_60;
                    if (p5 != nullptr) {
                        Unk_7b4190_Result* r2 = p5->vf0();
                        Unk_7b4190_Result* r3 = Unk_23a8358::Unk_GetType();
                        if (!Unk_IsKind(reinterpret_cast<Unk_239a418_Type*>(r2),
                                        reinterpret_cast<Unk_239a418_Type*>(r3))) {
                            p6 = nullptr;
                        } else {
                            p6 = reinterpret_cast<u8*>(p5) - 0x50;
                        }
                    } else {
                        p6 = nullptr;
                    }
                } else {
                    p6 = nullptr;
                }
                Unk_7a7ac0(p6, 0xcf39f8ca2348b32d, self->field_99 == 0);
                self->field_99 = 1;
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
                Unk_79eb80(self->field_88, 0);
                Unk_7a2140(self->field_88, 0);
                v1 = 3;
                self->field_7c = v1;
                self->field_88->field_5cc = 0;
                return;
            }
        }
        Unk_7b4580(self);
        v1 = 4;
    }
    self->field_7c = v1;
    self->field_88->field_5cc = 0;
}
