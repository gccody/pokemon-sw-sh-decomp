// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_61c990_Self_170;
struct Unk_61c990_Self {
    u64 _0[0x2e];
    Unk_61c990_Self_170* field_170;
    Unk_61c990_Self_170* field_178;
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61c990_Self, field_178, 0x178);
struct Unk_61c990_Self_170_0 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self_170_0, field_70, 0x70);
struct Unk_61c990_Self_170 {
    Unk_61c990_Self_170_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self_170, field_0, 0x0);
void Unk_6115c0(void*, void*, void*, bool);

// 0x710061c990
void Unk_61c990(void* a0, void* a1, void* a2, void* a3, u32 a4) {
    Unk_61c990_Self* self = static_cast<Unk_61c990_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_61c990_Self_170* p0 = self->field_170;
    Unk_61c990_Self_170* p1 = self->field_178;
    Unk_61c990_Self_170* p4;
    if (p0 != p1) {
        Unk_61c990_Self_170_0* p2 = p0->field_0;
        u64 v0 = *p1_;
        if (p2->field_70 != v0) {
            Unk_61c990_Self_170* p3 = p0 + 1;
            for (;;) {
                if (p1 == p3) {
                    return;
                }
                if (p3->field_0->field_70 == v0) {
                    break;
                }
                p3 = p3 + 1;
            }
            p4 = p3;
        } else {
            p4 = p0;
        }
    } else {
        p4 = p0;
    }
    if (p4 == p1) {
        return;
    }
    Unk_6115c0(p4->field_0, a2, a3, a4 & 1);
}
