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
struct Unk_7b4430_Self_68;
struct Unk_7b4430_Self_88;
struct Unk_7b4430_Self {
    u64 _0[0xd];
    Unk_7b4430_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    Unk_7b4430_Self_88* field_88;
    u64 field_90;
    u8 _98[0x1];
    u8 field_99;
};
PKMN_OFFSET_ASSERT(Unk_7b4430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b4430_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b4430_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b4430_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b4430_Self, field_99, 0x99);
struct Unk_7b4430_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_7b4430_Self_88, field_5cc, 0x5cc);
struct Unk_7b4430_Result;
struct Unk_7b4430_Self_68_60_48;
struct Unk_7b4430_Self_68_60 {
    virtual Unk_7b4430_Result* vf0();
    u8 _8[0x40];
    Unk_7b4430_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b4430_Self_68_60, field_48, 0x48);
struct Unk_7b4430_Self_68_60_48 {
    u32 _0[0x7];
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7b4430_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b4430_Self_68_60_48, field_2a, 0x2a);
struct Unk_7b4430_Self_68 {
    u64 _0[0xc];
    Unk_7b4430_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b4430_Self_68, field_60, 0x60);
struct Unk_7b4430_Result {
    Unk_7b4430_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7b4430_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7b4430_Result* Unk_GetType();
};
bool Unk_eb8c60(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_7a20c0(void*, u64);
void Unk_7a7ac0(void*, u64, bool);
void Unk_79eb80(void*, u32);

// 0x71007b4430
void Unk_7b4430(void* a0) {
    Unk_7b4430_Self* self = static_cast<Unk_7b4430_Self*>(a0);
    if (!Unk_eb8c60(self->field_90)) {
        return;
    }
    Unk_7b4430_Self_68_60* p0 = self->field_68->field_60;
    Unk_7b4430_Result* r0 = p0->vf0();
    Unk_7b4430_Result* r1 = Unk_23a8358::Unk_GetType();
    Unk_7b4430_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_7b4430_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7b4430_Self_68_60_48* p3 = p0->field_48;
    if (p3->field_2a != 0) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 4;
        return;
    }
    self->field_7c = 0;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
    self->field_88->field_5cc = 0;
    Unk_7a20c0(self->field_88, static_cast<u64>(p3->field_1c) << 0x20);
    Unk_7b4430_Self_68* p4 = self->field_68;
    void* p6;
    if (p4 != nullptr) {
        Unk_7b4430_Self_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            Unk_7b4430_Result* r2 = p5->vf0();
            Unk_7b4430_Result* r3 = Unk_23a8358::Unk_GetType();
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
    Unk_7a7ac0(p6, 0xcf3667ca234586f3, self->field_99 == 0);
    self->field_99 = 1;
    Unk_79eb80(self->field_88, 1);
}
