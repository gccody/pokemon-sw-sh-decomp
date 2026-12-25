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
struct Unk_12c4ea0_Self_68_60_10;
struct Unk_12c4ea0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12c4ea0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_68_60, field_10, 0x10);
struct Unk_12c4ea0_Self_68;
struct Unk_12c4ea0_Self_90;
struct Unk_12c4ea0_Self {
    u64 _0[0xd];
    Unk_12c4ea0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_12c4ea0_Self_90* field_90;
    u8 _98[0x4];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self, field_9c, 0x9c);
struct Unk_12c4ea0_Self_90_618 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_90_618, field_58, 0x58);
struct Unk_12c4ea0_S2 {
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
struct Unk_12c4ea0_Self_90 {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x30];
    Unk_12c4ea0_Self_90_618* field_618;
    u8 _620[0x110];
    u32 field_730;
    u8 _734[0x4];
    void* field_738;
    u8 _740[0x20];
    u8 field_760;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_90, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_90, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_90, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_90, field_760, 0x760);
struct Unk_12c4ea0_Self_68 {
    u64 _0[0xc];
    Unk_12c4ea0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_68, field_60, 0x60);
struct Unk_12c4ea0_Self_68_60_10 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_Self_68_60_10, field_10, 0x10);
struct Unk_12c4ea0_S1;
struct Unk_12c4ea0_S0 {
    u64 _0[0xc];
    Unk_12c4ea0_S1* field_60;
    s32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_S0, field_68, 0x68);
struct Unk_12c4ea0_S1 {
    u64 _0[0x1];
    Unk_12c4ea0_S2* field_8;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c4ea0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c4ea0_S1, field_10, 0x10);
struct Unk_242c9a0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_14e1a00(void*, bool);
void Unk_12bda50_call(const Unk_12bda50*, bool);
bool Unk_767950(void*, u32);
void Unk_12c5f00(void*, u64, bool, bool);
void Unk_12bcfe0(void*, bool, u32);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_12bd0b0(void*, u32, u32);
void Unk_12bec40(void*, u32);
void Unk_12bd9d0(void*, u32);
bool Unk_12c64b0(void*, u32);
void Unk_12b8440(void*);
void Unk_eb8a30(void*, u32);
void Unk_12bd120(void*);
void Unk_e80580(u64, bool, bool);
void Unk_12beb20(void*, u32);

// 0x71012c4ea0
void Unk_12c4ea0(void* a0) {
    Unk_12c4ea0_Self* self = static_cast<Unk_12c4ea0_Self*>(a0);
    if (self->field_90->field_730 == 0) {
        return;
    }
    Unk_12c4ea0_Self_68* p0 = self->field_68;
    Unk_12c4ea0_S0* p2;
    if (p0 != nullptr) {
        Unk_12c4ea0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_242c9a0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12c4ea0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_12c4ea0_Self_90* p3 = self->field_90;
    u32 v0 = p3->field_730;
    if (v0 != 1) {
        if (v0 == 4 || v0 == 2) {
            Unk_12c4ea0_S1* p4 = p2->field_60;
            s32 v1 = p2->field_68;
            s32 v2 = p4->field_10;
            if (v1 == v2) {
                self->field_7c = 1;
                if (p3->field_760 != 0) {
                    Unk_14e1a00(p3->field_738, true);
                }
                Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
            } else {
                void* r2 = p4->field_8->vf10(v1);
                void* r3 = p2->field_60->field_8->vf10(v2);
                if (Unk_767950(r3, 2)) {
                    self->field_7c = 0x11;
                    Unk_12c5f00(self, 0x2cac15c062277189, true, true);
                    Unk_12bcfe0(self->field_90, false, p2->field_68);
                    self->field_90->field_730 = 0;
                    return;
                }
                if (static_cast<bool>(Unk_762d70_call(static_cast<const Unk_762d70*>(r2)))) {
                    Unk_12bd0b0(self->field_90, v1, 1);
                }
                if (static_cast<bool>(Unk_762d70_call(static_cast<const Unk_762d70*>(r3)))) {
                    Unk_12bd0b0(self->field_90, v2, 1);
                }
                self->field_7c = 8;
            }
            Unk_12bec40(p2, 1);
            Unk_12bd9d0(self->field_90, static_cast<u32>(-1));
            if (Unk_12c64b0(self, v1)) {
                Unk_12b8440(static_cast<Unk_Stride<0x218>*>(self->field_90->field_5e0) + v1);
            }
            if (Unk_12c64b0(self, v2)) {
                Unk_12b8440(static_cast<Unk_Stride<0x218>*>(self->field_90->field_5e0) + v2);
            }
            Unk_eb8a30(self->field_88, 1);
            Unk_12bcfe0(self->field_90, false, p2->field_68);
        }
    } else {
        self->field_7c = v0;
        if (p3->field_760 != 0) {
            Unk_14e1a00(p3->field_738, true);
        }
        Unk_12bd120(self->field_90);
        Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, true);
        Unk_12c4ea0_Self_90_618* p5 = self->field_90->field_618;
        p5->field_58 |= 1;
        Unk_12c4ea0_Self_68_60* p6 = self->field_68->field_60;
        Unk_239a418_Type* r4 = static_cast<Unk_239a418_Type*>(p6->vf0());
        Unk_239a418_Type* r5 = Unk_242c9a0::Unk_GetType();
        Unk_239a418_Type* p7 = r4;
        for (;;) {
            if (p7 == r5) {
                break;
            }
            Unk_239a418_Type* p8 = p7->field_0;
            p7 = p8;
        }
        u32 v3 = p6->field_10->field_10;
        if (self->field_9c != v3) {
            Unk_12beb20(reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50), v3);
        }
        Unk_12bcfe0(self->field_90, false, p2->field_68);
        Unk_eb8a30(self->field_88, 1);
        Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
    }
    self->field_90->field_730 = 0;
}
