// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab97c0;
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
struct Unk_b29a60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_b29a60_Local880;
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_b29a60_Local880 Unk_afb880();
};
struct Unk_b29a60_Local880_0;
struct Unk_b29a60_Local880 {
    Unk_b29a60_Local880_0* field_0;
    u8 _8[0x848];
};
PKMN_OFFSET_ASSERT(Unk_b29a60_Local880, field_0, 0x0);
struct Unk_b29a60_Local880_0_60 {
    virtual void* vf0();
};
struct Unk_b29a60_Local880_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b29a60_Local880_ {
    u64 _0[0x7];
    s64 field_38;
    s64 field_40;
    u8 _48[0x808];
};
PKMN_OFFSET_ASSERT(Unk_b29a60_Local880_, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b29a60_Local880_, field_40, 0x40);
struct Unk_b29a60_Self_68;
struct Unk_b29a60_Self {
    u64 _0[0xd];
    Unk_b29a60_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b29a60_Self, field_68, 0x68);
struct Unk_b29a60_Self_68 {
    u64 _0[0xc];
    Unk_b29a60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b29a60_Self_68, field_60, 0x60);
struct Unk_b29a60_Local880_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_b29a60_Local880_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b29a60_Local880_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b29a60_Local880_0, field_60, 0x60);
void* Unk_b00b20();
Unk_b29a60_Local880_ Unk_ab97d0_get(const Unk_ab97c0*);

// 0x7100b29a60
bool Unk_b29a60(void* a0, u64 a1) {
    Unk_b29a60_Self* self = static_cast<Unk_b29a60_Self*>(a0);
    Unk_b29a60_Self_68* p0 = self->field_68;
    Unk_23cd4a8* p2;
    if (p0 != nullptr) {
        Unk_b29a60_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23cd4a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    void* p5;
    {
        Unk_b29a60_Local880 l0 = p2->Unk_afb880();
        Unk_b29a60_Local880_0* p3 = l0.field_0;
        if (p3 == nullptr) {
            return false;
        }
        Unk_b29a60_Local880_0_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r2 = p4->vf0();
            void* r3 = Unk_b00b20();
            if (r2 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                static_cast<Unk_239a418_Type*>(r3))) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                }
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        Unk_b29a60_Local880_0* p6 = l0.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_b29a60_Local880_0_48*>(&p6->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    if (p5 == nullptr) {
        return false;
    }
    Unk_b29a60_Local880_ l1 = Unk_ab97d0_get(static_cast<const Unk_ab97c0*>(p5));
    s32 v0 = l1.field_38 < static_cast<s64>(a1) & l1.field_40 > static_cast<s64>(a1);
    return v0 != 0;
}
