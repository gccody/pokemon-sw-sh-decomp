// Scope: common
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
struct Unk_12c53d0_Self_68_60_10;
struct Unk_12c53d0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12c53d0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self_68_60, field_10, 0x10);
struct Unk_12c53d0_Self_90 {
    u64 _0[0xe6];
    u32 field_730;
    u8 _734[0x4];
    void* field_738;
    u8 _740[0x20];
    u8 field_760;
};
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self_90, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self_90, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self_90, field_760, 0x760);
struct Unk_12c53d0_Self_68;
struct Unk_12c53d0_Self {
    u64 _0[0xd];
    Unk_12c53d0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_12c53d0_Self_90* field_90;
    u8 _98[0x4];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self, field_9c, 0x9c);
struct Unk_12c53d0_S2;
struct Unk_12c53d0_S1 {
    u32 field_0;
    u8 _4[0x4];
    Unk_12c53d0_S2* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0xf0];
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12c53d0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12c53d0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c53d0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c53d0_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_12c53d0_S1, field_108, 0x108);
struct Unk_12c53d0_S2 {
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
struct Unk_12c53d0_Self_68 {
    u64 _0[0xc];
    Unk_12c53d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self_68, field_60, 0x60);
struct Unk_12c53d0_S0 {
    u64 _0[0xc];
    Unk_12c53d0_S1* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c53d0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c53d0_S0, field_68, 0x68);
struct Unk_12c53d0_Self_68_60_10 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c53d0_Self_68_60_10, field_10, 0x10);
struct Unk_242c9a0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12bda50_call(const Unk_12bda50*, bool);
void Unk_12beb20(void*, u32);
void Unk_eb8a30(void*, u32);
void Unk_14e1a00(void*, bool);
bool Unk_767950(void*, u32);
void Unk_12c5f00(void*, u64, bool, bool);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_12bec40(void*, u32);
void Unk_12bcfe0(void*, bool, u32);

inline u32 Unk_12c53d0_At(const Unk_12c53d0_S1* p) {
    if (p->field_0 == 2) {
        u32 count = p->field_108;
        if (count <= p->field_10)
            return p->field_10 + count - 3;
    }
    return p->field_10;
}

// 0x71012c53d0
void Unk_12c53d0(void* a0) {
    Unk_12c53d0_Self* self = static_cast<Unk_12c53d0_Self*>(a0);
    if (self->field_90->field_730 == 0) {
        return;
    }
    Unk_12c53d0_Self_68* p0 = self->field_68;
    Unk_12c53d0_S0* p2;
    if (p0 != nullptr) {
        Unk_12c53d0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_242c9a0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12c53d0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u32 v0 = self->field_90->field_730;
    switch (v0) {
        case 1: {
            self->field_7c = v0;
            p2->field_60->field_14 = 0;
            Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
            Unk_12c53d0_Self_68_60* p3 = self->field_68->field_60;
            Unk_239a418_Type* r2 = static_cast<Unk_239a418_Type*>(p3->vf0());
            Unk_239a418_Type* r3 = Unk_242c9a0::Unk_GetType();
            Unk_239a418_Type* p4 = r2;
            for (;;) {
                if (p4 == r3) {
                    break;
                }
                Unk_239a418_Type* p5 = p4->field_0;
                p4 = p5;
            }
            u32 v1 = p3->field_10->field_10;
            if (self->field_9c != v1) {
                Unk_12beb20(reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50), v1);
            }
            Unk_eb8a30(self->field_88, 1);
            Unk_12c53d0_Self_90* p6 = self->field_90;
            if (p6->field_760 == 0) {
                break;
            }
            Unk_14e1a00(p6->field_738, true);
            break;
        }
        case 2:
        case 4: {
            Unk_12c53d0_S1* p7 = p2->field_60;
            u32 v4 = Unk_12c53d0_At(p7);
            if (Unk_767950(p7->field_8->vf10(v4), 2)) {
                Unk_12c5f00(self, 0x2cac15c062277189, false, true);
                self->field_7c = 0x12;
                break;
            }
            Unk_12c53d0_S1* p8 = p2->field_60;
            u32 v8 = Unk_12c53d0_At(p8);
            if (!Unk_762d70_call(static_cast<const Unk_762d70*>(p8->field_8->vf10(v8)))) {
                break;
            }
            Unk_12bec40(p2, 0);
            Unk_12bcfe0(self->field_90, true, p2->field_68);
            self->field_7c = 0xf;
            self->field_9c = p2->field_60->field_10;
            Unk_12c5f00(self, 0x2cac17c0622774ef, false, false);
            break;
        }
    }
    self->field_90->field_730 = 0;
}
