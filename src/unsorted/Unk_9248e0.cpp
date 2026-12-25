// Scope: common
#include <types.h>
struct Unk_8a8100;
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
struct Unk_9248e0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_9248e0_S1 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_9248e0_S1, field_54, 0x54);
struct Unk_9248e0_Self_68;
struct Unk_9248e0_Self {
    u64 _0[0xd];
    Unk_9248e0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    void* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_9248e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9248e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_9248e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9248e0_Self, field_88, 0x88);
struct Unk_8a8030 {
    void Unk_8a8080(u8, u8);
};
struct Unk_9248e0_S0 {
    u64 _0[0xf];
    u32 field_78;
    u32 field_7c;
    u8 _80[0x100];
    Unk_9248e0_S1* field_180;
    u8 _188[0x8c8];
    u32 field_a50;
    u8 _a54[0x4];
    Unk_8a8030* field_a58;
    u8 _a60[0x1];
    u8 field_a61;
};
PKMN_OFFSET_ASSERT(Unk_9248e0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_9248e0_S0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_9248e0_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_9248e0_S0, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_9248e0_S0, field_a58, 0xa58);
PKMN_OFFSET_ASSERT(Unk_9248e0_S0, field_a61, 0xa61);
struct Unk_9248e0_Self_68 {
    u64 _0[0xc];
    Unk_9248e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9248e0_Self_68, field_60, 0x60);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_8a8100_set(Unk_8a8100*, bool);
bool Unk_eb6530(void*);
void Unk_908350(void*, bool);

// 0x71009248e0
bool Unk_9248e0(void* a0) {
    Unk_9248e0_Self* self = static_cast<Unk_9248e0_Self*>(a0);
    Unk_9248e0_Self_68* p0 = self->field_68;
    Unk_9248e0_S0* p2;
    if (p0 != nullptr) {
        Unk_9248e0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_9248e0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u32 v0 = self->field_7c;
    if (v0 != 2) {
        if (v0 == 0) {
            self->field_7c = 1;
        } else {
            if (v0 != 1) {
                return false;
            }
        }
        if (!Unk_eb6530(self->field_80)) {
            Unk_908350(p2, true);
            p2->field_a61 = 1;
            self->field_7c = 2;
        }
    } else {
        Unk_9248e0_S1* p3 = p2->field_180;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                return false;
            }
        }
        u32 v1 = p2->field_7c;
        switch (v1) {
            case 1:
                p2->field_a58->Unk_8a8080(static_cast<u8>(p2->field_a50),
                                          static_cast<u8>(p2->field_78));
                Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(p2->field_a58), false);
                self->field_88 = 1;
                return true;
            case 4:
                self->field_88 = v1;
                return true;
            case 5:
                Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(p2->field_a58), false);
                self->field_88 = 3;
                return true;
            default:
                Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(p2->field_a58), true);
                self->field_88 = 2;
                return true;
        }
    }
    return false;
}
