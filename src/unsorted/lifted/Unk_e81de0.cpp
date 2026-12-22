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
struct Unk_e81de0_Arg1;
struct Unk_e81de0_Self_18;
struct Unk_e81de0_Self {
    u64 _0[0x1];
    Unk_e81de0_Arg1* field_8;
    u64 field_10;
    Unk_e81de0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e81de0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81de0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81de0_Self, field_18, 0x18);
struct Unk_e81de0_Self_18_60 {
    virtual void* vf0();
};
struct Unk_e81de0_Arg1 {
    u64 _0[0xe];
    Unk_e81de0_Self_18* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e81de0_Arg1, field_70, 0x70);
struct Unk_e81de0_Self_18 {
    u64 _0[0xc];
    Unk_e81de0_Self_18_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e81de0_Self_18, field_60, 0x60);
struct Unk_239bd80 {
    static void* Unk_GetType();
};

// 0x7100e81de0
void Unk_e81de0(void* a0, void* a1, u64 a2) {
    Unk_e81de0_Self* self = static_cast<Unk_e81de0_Self*>(a0);
    Unk_e81de0_Arg1* p1_ = static_cast<Unk_e81de0_Arg1*>(a1);
    self->field_8 = p1_;
    self->field_10 = a2;
    Unk_e81de0_Self_18* p0 = p1_->field_70;
    Unk_e81de0_Self_18* p2;
    if (p0 != nullptr) {
        Unk_e81de0_Self_18_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_239bd80::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_e81de0_Self_18*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = p0;
    }
    self->field_18 = p2;
}
