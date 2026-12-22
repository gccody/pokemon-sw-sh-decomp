// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_91de60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_91de60_S0 {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x633];
    u8 field_694;
    u8 _695[0x3b];
    u8 field_6d0;
    u8 _6d1[0x3f];
    u8 field_710;
    u8 _711[0x31];
    u8 field_742;
    u8 _743[0x32];
    u8 field_775;
    u8 _776[0x1b3];
    u8 field_929;
    u8 _92a[0x136];
    u8 field_a60;
    u8 _a61[0x3f];
    u8 field_aa0;
    u8 _aa1[0x2f];
    u8 field_ad0;
    u8 _ad1[0xd7];
    u8 field_ba8;
    u8 _ba9[0x27];
    u8 field_bd0;
};
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_694, 0x694);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_742, 0x742);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_775, 0x775);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_929, 0x929);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_aa0, 0xaa0);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_91de60_S0, field_bd0, 0xbd0);
struct Unk_91de60_Self_68;
struct Unk_91de60_Self {
    u64 _0[0xd];
    Unk_91de60_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_91de60_Self, field_68, 0x68);
struct Unk_91de60_Self_68 {
    u64 _0[0xc];
    Unk_91de60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_91de60_Self_68, field_60, 0x60);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};

// 0x710091de60
bool Unk_91de60(void* a0) {
    Unk_91de60_Self* self = static_cast<Unk_91de60_Self*>(a0);
    Unk_91de60_Self_68* p0 = self->field_68;
    Unk_91de60_S0* p2;
    if (p0 != nullptr) {
        Unk_91de60_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_91de60_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_60 = false;
    if (p2->field_694 != 0) {
        return true;
    }
    if (p2->field_6d0 != 0) {
        return true;
    }
    if (p2->field_710 != 0) {
        return true;
    }
    if (p2->field_742 != 0) {
        return true;
    }
    if (p2->field_775 != 0) {
        return true;
    }
    if (p2->field_929 != 0) {
        return true;
    }
    if (p2->field_a60 != 0) {
        return true;
    }
    if (p2->field_aa0 != 0) {
        return true;
    }
    if (p2->field_ad0 != 0) {
        return true;
    }
    if (p2->field_ba8 != 0) {
        return true;
    }
    return p2->field_bd0 != 0;
}
