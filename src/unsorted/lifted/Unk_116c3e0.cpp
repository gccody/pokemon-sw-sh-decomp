// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b170;
struct Unk_59b1a0;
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
struct Unk_116c3e0_Local50_18;
struct Unk_116c3e0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_116c3e0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116c3e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116c3e0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116c3e0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116c3e0_Local50, field_18, 0x18);
struct Unk_116c3e0_Self_10_60;
struct Unk_116c3e0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116c3e0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116c3e0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116c3e0_Self_10, field_60, 0x60);
struct Unk_116c3e0_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116c3e0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116c3e0_Local28, field_0, 0x0);
struct Unk_116c3e0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116c3e0_Self {
    u64 _0[0x2];
    Unk_116c3e0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116c3e0_Self, field_10, 0x10);
struct Unk_116c3e0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116c3e0_Local50_18, field_48, 0x48);
struct Unk_116c4d0_Local50_18;
struct Unk_116c4d0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_116c4d0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116c4d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116c4d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116c4d0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116c4d0_Local50, field_18, 0x18);
struct Unk_116c4d0_Self_10_60;
struct Unk_116c4d0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116c4d0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116c4d0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116c4d0_Self_10, field_60, 0x60);
struct Unk_116c4d0_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116c4d0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116c4d0_Local28, field_0, 0x0);
struct Unk_116c4d0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116c4d0_Self {
    u64 _0[0x2];
    Unk_116c4d0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116c4d0_Self, field_10, 0x10);
struct Unk_116c4d0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116c4d0_Local50_18, field_48, 0x48);
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
};
u64 Unk_59b170_call(const Unk_59b170*, u64);
void Unk_59b1a0_call(const Unk_59b1a0*, u64, bool);

// 0x710116c3e0
void Unk_116c3e0(void* a0, bool a1) {
    Unk_116c3e0_Self* self = static_cast<Unk_116c3e0_Self*>(a0);
    Unk_116c3e0_Local28 l1;
    Unk_116c3e0_Local50 l0;
    l0.field_8 = "quick";
    l0.field_18 = nullptr;
    l0.field_0 = 0x98585525af8f443c;
    l0.field_10 = 5;
    Unk_116c3e0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_116c3e0_Self_10* p1 = self->field_10;
        void* p3;
        if (p1 != nullptr) {
            Unk_116c3e0_Self_10_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                void* r1 = Unk_23982a8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<u8*>(p2) - 0x50;
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        *reinterpret_cast<u64*>(&l1) =
            Unk_59b170_call(static_cast<const Unk_59b170*>(p3), reinterpret_cast<u64>(&l0));
        if (l1.field_0 != 0) {
            Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(p3), reinterpret_cast<u64>(&l1),
                            (a1 & 1) != 0);
        }
    }
    Unk_116c3e0_Local50_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_116c3e0_Local50_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
}

// 0x710116c4d0
void Unk_116c4d0(void* a0, bool a1) {
    Unk_116c4d0_Self* self = static_cast<Unk_116c4d0_Self*>(a0);
    Unk_116c4d0_Local28 l1;
    Unk_116c4d0_Local50 l0;
    l0.field_8 = "turn";
    l0.field_18 = nullptr;
    l0.field_0 = 0x4c11a2e6098d711a;
    l0.field_10 = 4;
    Unk_116c4d0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_116c4d0_Self_10* p1 = self->field_10;
        void* p3;
        if (p1 != nullptr) {
            Unk_116c4d0_Self_10_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                void* r1 = Unk_23982a8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<u8*>(p2) - 0x50;
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        *reinterpret_cast<u64*>(&l1) =
            Unk_59b170_call(static_cast<const Unk_59b170*>(p3), reinterpret_cast<u64>(&l0));
        if (l1.field_0 != 0) {
            Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(p3), reinterpret_cast<u64>(&l1),
                            (a1 & 1) != 0);
        }
    }
    Unk_116c4d0_Local50_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_116c4d0_Local50_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
}
