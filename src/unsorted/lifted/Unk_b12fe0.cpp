// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab97c0;
struct Unk_ab97c0_Data;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b12fe0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self_18, field_54, 0x54);
struct Unk_b12fe0_Self_0_68_60 {
    virtual void* vf0();
};
struct Unk_b12fe0_Local890_;
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_b12fe0_Local890_ Unk_afb8c0();
};
struct Unk_b12fe0_Local890__0;
struct Unk_b12fe0_Local890_ {
    Unk_b12fe0_Local890_() {}
    Unk_b12fe0_Local890_(const Unk_b12fe0_Local890_&);
    Unk_b12fe0_Local890__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b12fe0_Local890_, field_0, 0x0);
struct Unk_b12fe0_Local890__0_60 {
    virtual void* vf0();
};
struct Unk_b12fe0_Local890 {
    u64 _0[0x10a];
};
struct Unk_b12fe0_Self_0_68;
struct Unk_b12fe0_Self_0 {
    u64 _0[0xd];
    Unk_b12fe0_Self_0_68* field_68;
    u8 _70[0x1c];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self_0, field_90, 0x90);
struct Unk_b12fe0_Self {
    Unk_b12fe0_Self_0* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    Unk_b12fe0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self, field_18, 0x18);
struct Unk_b12fe0_Self_0_68 {
    u64 _0[0xc];
    Unk_b12fe0_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b12fe0_Self_0_68, field_60, 0x60);
struct Unk_b12fe0_Local890__0 {
    u64 _0[0xc];
    Unk_b12fe0_Local890__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b12fe0_Local890__0, field_60, 0x60);
void* Unk_afa5a0();
Unk_b12fe0_Local890 Unk_b077d0(const void*);
bool Unk_ac0e90(void*);
void Unk_ab97c0_set(Unk_ab97c0*, const Unk_ab97c0_Data&);

// 0x7100b12fe0
void Unk_b12fe0(void* a0, void* a1) {
    Unk_b12fe0_Self* self = static_cast<Unk_b12fe0_Self*>(a0);
    Unk_b12fe0_Self_18* p0;
    Unk_b12fe0_Self_0* p1;
    Unk_b12fe0_Self_0_68* p2;
    Unk_b12fe0_Self_0_68_60* p3;
    void* r0;
    bool v0;
    Unk_23cd4a8* p4;
    Unk_b12fe0_Local890__0* p5;
    void* p6;
    Unk_b12fe0_Local890__0_60* p7;
    void* r1;
    void* r2;
    void* p8;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p2 = p1->field_68;
    if (p2 != nullptr) {
        p3 = p2->field_60;
        if (p3 != nullptr) {
            r0 = p3->vf0();
            v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cd4a8::Unk_GetType());
        } else {
            v0 = false;
        }
    label0:;
        if (!v0) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u64>(p3) - 0x50);
        }
        {
            Unk_b12fe0_Local890_ l0 = p4->Unk_afb8c0();
            p5 = l0.field_0;
            if (p5 == nullptr) {
                p6 = nullptr;
            } else {
                p7 = p5->field_60;
                if (p7 != nullptr) {
                    r1 = p7->vf0();
                    r2 = Unk_afa5a0();
                    if (r1 != nullptr) {
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                        static_cast<Unk_239a418_Type*>(r2))) {
                            p8 = nullptr;
                        } else {
                            p8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p7) - 0x50);
                        }
                    } else {
                        p8 = nullptr;
                    }
                } else {
                    p8 = nullptr;
                }
                Unk_Release(l0.field_0);
                p6 = p8;
            }
        }
        if (p6 != nullptr) {
            Unk_b12fe0_Local890 l1 = Unk_b077d0(static_cast<const void*>(a1));
            if (Unk_ac0e90(&l1)) {
                Unk_ab97c0_set(static_cast<Unk_ab97c0*>(p6),
                               *reinterpret_cast<Unk_ab97c0_Data*>(&l1));
                v1 = self->field_8;
                v2 = v1;
            } else {
                v3 = self->field_10;
                v2 = v3;
            }
        } else {
            v4 = self->field_c;
            v2 = v4;
        }
        p1->field_90 = v2;
        p1->field_8c = 1;
        return;
    }
    v0 = false;
    goto label0;
}
