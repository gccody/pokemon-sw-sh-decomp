// Scope: common
#include <types.h>
struct Unk_769040;
struct Unk_239a418_Type;
struct Unk_12e1e10_Self_68_60_10;
struct Unk_12e1e10_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12e1e10_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self_68_60, field_10, 0x10);
struct Unk_12e1e10_Self_88_6710 {
    u64 _0[0xb];
    bool field_58 : 1;
};
struct Unk_12e1e10_Self_68 {
    u64 _0[0xc];
    Unk_12e1e10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self_68, field_60, 0x60);
struct Unk_12e1e10_Self_68_60_10 {
    u32 field_0;
    u8 _4[0x11];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self_68_60_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self_68_60_10, field_15, 0x15);
struct Unk_12e1e10_Self_88;
struct Unk_12e1e10_Self {
    u64 _0[0xd];
    Unk_12e1e10_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
    Unk_12e1e10_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self, field_88, 0x88);
struct Unk_12e1e10_Self_88 {
    u64 _0[0xce2];
    Unk_12e1e10_Self_88_6710* field_6710;
};
PKMN_OFFSET_ASSERT(Unk_12e1e10_Self_88, field_6710, 0x6710);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12d4e90(void*);
void* Unk_12d2130(void*);
bool Unk_769040_call(const Unk_769040*, u32);
void Unk_12d4890(void*, u32);
bool Unk_12d3d90(void*);
void Unk_12d5020(void*);

inline bool Unk_12e1e10_Any(void* list) {
    for (u32 i = 0; i <= 0x61; ++i) {
        if (Unk_769040_call(static_cast<const Unk_769040*>(list), i))
            return true;
    }
    return false;
}
template <class T>
inline bool Unk_12e1e10_Can(T* p13) {
    return p13->field_15 != 0 && !Unk_12d3d90(p13);
}
// 0x71012e1e10
void Unk_12e1e10(void* a0) {
    Unk_12e1e10_Self* self = static_cast<Unk_12e1e10_Self*>(a0);
    Unk_12e1e10_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    u32 v0 = p0->field_10->field_0;
    if (v0 == 1) {
        Unk_12d4e90(self->field_80);
        return;
    }
    if (v0 != 7) {
        Unk_12e1e10_Self_68_60* p3 = self->field_68->field_60;
        void* p4 = self->field_80;
        Unk_239a418_Type* r2 = p3->vf0();
        Unk_239a418_Type* r3 = Unk_242ea28::Unk_GetType();
        Unk_239a418_Type* p5 = r2;
        for (;;) {
            if (p5 == r3) {
                break;
            }
            Unk_239a418_Type* p6 = p5->field_0;
            p5 = p6;
        }
        void* r4 = Unk_12d2130(p3->field_10);
        bool v2 = Unk_12e1e10_Any(r4);
        Unk_12d4890(p4, v2);
        Unk_12e1e10_Self_68_60* p7 = self->field_68->field_60;
        Unk_239a418_Type* r5 = p7->vf0();
        Unk_239a418_Type* r6 = Unk_242ea28::Unk_GetType();
        Unk_239a418_Type* p8 = r5;
        for (;;) {
            if (p8 == r6) {
                break;
            }
            Unk_239a418_Type* p9 = p8->field_0;
            p8 = p9;
        }
        void* r7 = Unk_12d2130(p7->field_10);
        bool v5 = Unk_12e1e10_Any(r7);
        Unk_12e1e10_Self_68_60* p10 = self->field_68->field_60;
        Unk_239a418_Type* r8 = p10->vf0();
        Unk_239a418_Type* r9 = Unk_242ea28::Unk_GetType();
        Unk_239a418_Type* p11 = r8;
        for (;;) {
            if (p11 == r9) {
                break;
            }
            Unk_239a418_Type* p12 = p11->field_0;
            p11 = p12;
        }
        Unk_12e1e10_Self_68_60_10* p13 = p10->field_10;
        self->field_88->field_6710->field_58 = v5 & Unk_12e1e10_Can(p13);
        return;
    }
    Unk_12d5020(self->field_80);
}
