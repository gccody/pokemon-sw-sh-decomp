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
struct Unk_12e1ff0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_12e1ff0_S0 {
    u64 _0[0x21];
    u8 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12e1ff0_S0, field_108, 0x108);
struct Unk_12e1ff0_Self_68;
struct Unk_12e1ff0_Self {
    u64 _0[0xd];
    Unk_12e1ff0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    void* field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_12e1ff0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e1ff0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e1ff0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e1ff0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12e1ff0_Self, field_90, 0x90);
struct Unk_12e1ff0_Self_68 {
    u64 _0[0xc];
    Unk_12e1ff0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e1ff0_Self_68, field_60, 0x60);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_12ef620_call(const Unk_12ef620*);
void Unk_12ef5d0_call(const Unk_12ef5d0*);
void Unk_12e21e0(void*);
bool Unk_12e2320(void*);
void Unk_12e2540(void*);
void Unk_12e2960(void*);
void Unk_12e2b90(void*);
bool Unk_eb8e80(u64);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_12ef540(void*);
void Unk_12d1f00(void*, u32, bool);
void Unk_12d1fe0(void*, u32, bool);
void Unk_12e2c70(void*);

// 0x71012e1ff0
bool Unk_12e1ff0(void* a0) {
    Unk_12e1ff0_Self* self = static_cast<Unk_12e1ff0_Self*>(a0);
    Unk_12e1ff0_Self_68* p0;
    Unk_12e1ff0_Self_68_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    Unk_12e1ff0_S0* p2;
    bool v2;
    bool v3;
    Unk_12e1ff0_Self_68* p3;
    Unk_12e1ff0_Self_68_60* p4;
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
                p2 = reinterpret_cast<Unk_12e1ff0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (Unk_12ef620_call(reinterpret_cast<const Unk_12ef620*>(p2)) && p2->field_108 == 0) {
        p2->field_108 = 1;
        self->field_78 = 6;
    }
    Unk_12ef5d0_call(reinterpret_cast<const Unk_12ef5d0*>(p2));
    Unk_12e21e0(self->field_88);
    for (;;) {
        switch (self->field_78) {
            case 0: {
                v2 = Unk_12e2320(self);
            label0:;
                v3 = v2;
            label1:;
                if (v3) {
                    Unk_12e2540(self);
                }
                break;
            }
            case 1: {
                v2 = true;
                goto label0;
            }
            case 2: {
                Unk_12e2960(self);
                v3 = false;
                goto label1;
            }
            case 3: {
                Unk_12e2b90(self);
                v3 = false;
                goto label1;
            }
            case 4:
                if (Unk_eb8e80(self->field_90)) {
                    self->field_78 = 1;
                    Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
                    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_80), false);
                    v3 = false;
                } else {
                    v3 = false;
                }
                goto label1;
            default: {
                break;
            }
            case 6:
                goto label2;
            case 5: {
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
                p6 = self->field_80;
                if (!r4) {
                    Unk_12d1f00(p6, 3, false);
                    return true;
                }
                Unk_12d1fe0(p6, 3, true);
                return true;
            }
        }
        if (self->field_78 != 6) {
            return false;
        }
    }
label2:;
    Unk_12e2c70(self);
    goto label3;
}
