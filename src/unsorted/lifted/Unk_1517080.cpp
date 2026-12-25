// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15106d0;
struct Unk_15106e0;
struct Unk_1515000;
struct Unk_1515010;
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
struct Unk_1517080_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1517080_Self_68;
struct Unk_1517080_Self {
    u64 _0[0xd];
    Unk_1517080_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1517080_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1517080_Self, field_78, 0x78);
struct Unk_1517080_Self_68 {
    u64 _0[0xc];
    Unk_1517080_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1517080_Self_68, field_60, 0x60);
struct Unk_24471b8 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_1515010_getField5cc(const Unk_1515010*);
void Unk_1515000_clearField5cc(Unk_1515000*);
void Unk_1514f20(void*);
u32* Unk_15106d0_getField60(const Unk_15106d0*);
void Unk_15106e0_setField6c(Unk_15106e0*, u32);
void Unk_1517300(void*);
void Unk_1515dd0(void*);
bool Unk_15106f0_call(u64);

// 0x7101517080
bool Unk_1517080(void* a0) {
    Unk_1517080_Self* self = static_cast<Unk_1517080_Self*>(a0);
    Unk_1517080_Self_68* p0;
    Unk_1517080_Self_68_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    u64 v0;
    u32 r2;
    Unk_1517080_Self_68* p2;
    Unk_1517080_Self_68_60* p3;
    bool v1;
    void* p4;
    void* p5;
    void* p6;
    u32 v2;
    void* r3;
    Unk_239a418_Type* r4;
    bool v3;
    Unk_1517080_Self_68* p7;
    Unk_1517080_Self_68_60* p8;
    void* r5;
    Unk_239a418_Type* r6;
    bool v4;
    void* p9;
    bool r7;
    Unk_1517080_Self_68* p10;
    Unk_1517080_Self_68_60* p11;
    bool v5;
    void* p12;
    void* r8;
    Unk_239a418_Type* r9;
    bool v6;
    Unk_1517080_Self_68* p13;
    Unk_1517080_Self_68_60* p14;
    void* r10;
    Unk_239a418_Type* r11;
    bool v7;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_24471b8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                v0 = 0;
            } else {
                v0 = reinterpret_cast<u64>(p1) - 0x50;
            }
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    r2 = Unk_1515010_getField5cc(static_cast<const Unk_1515010*>(self->field_78));
    if (r2 != 3) {
        if (r2 == 1) {
            Unk_1515000_clearField5cc(static_cast<Unk_1515000*>(self->field_78));
            Unk_1514f20(self->field_78);
            p2 = self->field_68;
            if (p2 != nullptr) {
                p3 = p2->field_60;
                if (p3 == nullptr) {
                    v1 = false;
                    label0:;
                    if (!v1) {
                        p4 = nullptr;
                    } else {
                        p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
                    }
                    *Unk_15106d0_getField60(static_cast<const Unk_15106d0*>(p4)) = 0;
                    p5 = p4;
                    p6 = p5;
                    v2 = 3;
                    Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p6), v2);
                    return true;
                }
                r3 = p3->vf0();
                r4 = Unk_24471b8::Unk_GetType();
                v3 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4);
            } else {
                v3 = false;
            }
            v1 = v3;
            goto label0;
        }
        if (r2 != 2) {
            Unk_1517300(self);
            return false;
        }
        Unk_1515000_clearField5cc(static_cast<Unk_1515000*>(self->field_78));
        Unk_1514f20(self->field_78);
        Unk_1515dd0(self->field_78);
        p7 = self->field_68;
        if (p7 != nullptr) {
            p8 = p7->field_60;
            if (p8 != nullptr) {
                r5 = p8->vf0();
                r6 = Unk_24471b8::Unk_GetType();
                v4 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r5), r6);
            } else {
                v4 = false;
            }
        } else {
            v4 = false;
        }
        if (!v4) {
            p9 = nullptr;
        } else {
            p9 = reinterpret_cast<void*>(reinterpret_cast<u64>(p8) - 0x50);
        }
        p6 = p9;
        v2 = 5;
        Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p6), v2);
        return true;
    }
    r7 = Unk_15106f0_call(v0);
    Unk_1515000_clearField5cc(static_cast<Unk_1515000*>(self->field_78));
    Unk_1514f20(self->field_78);
    if (!r7) {
        Unk_1515dd0(self->field_78);
        p13 = self->field_68;
        if (p13 != nullptr) {
            p14 = p13->field_60;
            if (p14 != nullptr) {
                r10 = p14->vf0();
                r11 = Unk_24471b8::Unk_GetType();
                v7 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r10), r11);
            } else {
                v7 = false;
            }
        } else {
            v7 = false;
        }
        if (!v7) {
            p6 = nullptr;
            v2 = 6;
        } else {
            p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p14) - 0x50);
            v2 = 6;
        }
        Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p6), v2);
        return true;
    }
    p10 = self->field_68;
    if (p10 != nullptr) {
        p11 = p10->field_60;
        if (p11 == nullptr) {
            v5 = false;
            label1:;
            if (!v5) {
                p12 = nullptr;
            } else {
                p12 = reinterpret_cast<void*>(reinterpret_cast<u64>(p11) - 0x50);
            }
            *Unk_15106d0_getField60(static_cast<const Unk_15106d0*>(p12)) = 2;
            p5 = p12;
            p6 = p5;
            v2 = 3;
            Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p6), v2);
            return true;
        }
        r8 = p11->vf0();
        r9 = Unk_24471b8::Unk_GetType();
        v6 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r8), r9);
    } else {
        v6 = false;
    }
    v5 = v6;
    goto label1;
}
