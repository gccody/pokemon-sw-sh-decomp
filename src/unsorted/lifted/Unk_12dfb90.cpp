// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ef5d0;
struct Unk_12ef620;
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
struct Unk_12dfb90_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_12dfb90_S0 {
    u64 _0[0x21];
    u8 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12dfb90_S0, field_108, 0x108);
struct Unk_12dfb90_Self_68;
struct Unk_12dfb90_Self {
    u64 _0[0xd];
    Unk_12dfb90_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12dfb90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dfb90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12dfb90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12dfb90_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12dfb90_Self, field_a0, 0xa0);
struct Unk_12dfb90_Self_68 {
    u64 _0[0xc];
    Unk_12dfb90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dfb90_Self_68, field_60, 0x60);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_12ef620_call(const Unk_12ef620*);
void Unk_12ef5d0_call(const Unk_12ef5d0*);
void Unk_12d7e50(void*);
bool Unk_12dfd60(void*);
void Unk_12dfeb0(void*);
void Unk_12e0000(void*);
bool Unk_eb8e80(u64);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_12ef540(void*);
void Unk_12d1fe0(void*, u32, bool);
void Unk_12d1f00(void*, u32, bool);
void Unk_12e00e0(void*);

// 0x71012dfb90
bool Unk_12dfb90(void* a0) {
    Unk_12dfb90_Self* self = static_cast<Unk_12dfb90_Self*>(a0);
    Unk_12dfb90_Self_68* p0;
    Unk_12dfb90_Self_68_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    Unk_12dfb90_S0* p2;
    bool v2;
    bool v3;
    Unk_12dfb90_Self_68* p3;
    Unk_12dfb90_Self_68_60* p4;
    void* r2;
    Unk_239a418_Type* r3;
    bool v6;
    void* p5;
    bool r4;
    void* p6;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_242ea28::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12dfb90_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (Unk_12ef620_call(reinterpret_cast<const Unk_12ef620*>(p2)) && p2->field_108 == 0) {
        p2->field_108 = 1;
        self->field_78 = 5;
    }
    Unk_12ef5d0_call(reinterpret_cast<const Unk_12ef5d0*>(p2));
    Unk_12d7e50(self->field_80);
    for (;;) {
        switch (self->field_78) {
            case 0: {
                v2 = Unk_12dfd60(self);
            label0:;
                v3 = v2;
            label1:;
                if (v3) {
                    Unk_12dfeb0(self);
                }
                break;
            }
            case 1: {
                v2 = true;
                goto label0;
            }
            case 2: {
                Unk_12e0000(self);
                v3 = false;
                goto label1;
            }
            case 3:
                if (Unk_eb8e80(self->field_a0)) {
                    self->field_78 = 1;
                    Unk_e80580(reinterpret_cast<u64>(self->field_98), 1, true);
                    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_98), false);
                    v3 = false;
                } else {
                    v3 = false;
                }
                goto label1;
            default: {
                break;
            }
            case 5:
                goto label2;
            case 4: {
            label3:;
                p3 = self->field_68;
                if (p3 != nullptr) {
                    p4 = p3->field_60;
                    if (p4 != nullptr) {
                        r2 = p4->vf0();
                        r3 = Unk_242ea28::Unk_GetType();
                        v6 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3);
                    } else {
                        v6 = false;
                    }
                } else {
                    v6 = false;
                }
                if (!v6) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                }
                r4 = Unk_12ef540(p5);
                p6 = self->field_98;
                if (r4) {
                    Unk_12d1fe0(p6, 1, true);
                    return true;
                }
                Unk_12d1f00(p6, 1, false);
                return true;
            }
        }
        if (self->field_78 != 5) {
            return false;
        }
    }
label2:;
    Unk_12e00e0(self);
    goto label3;
}
