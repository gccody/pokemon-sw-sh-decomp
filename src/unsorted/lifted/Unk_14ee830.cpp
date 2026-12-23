// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14ee830_Self_770_0_50 {
    virtual void* vf0();
};
struct Unk_14ee830_Self_770_0;
struct Unk_14ee830_Self {
    u64 _0[0xee];
    Unk_14ee830_Self_770_0** field_770;
    u8 _778[0x68];
    u32 field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_14ee830_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_14ee830_Self, field_7e0, 0x7e0);
struct Unk_14ee830_Self_770_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14ee830_Self_770_0, field_50, 0x50);
struct Unk_24458e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};

// 0x71014ee830
bool Unk_14ee830(void* a0) {
    Unk_14ee830_Self* self = static_cast<Unk_14ee830_Self*>(a0);
    Unk_14ee830_Self_770_0* p0;
    void* r0;
label0:;
    p0 = *self->field_770;
    if (p0 != nullptr) {
    label1:;
        r0 = reinterpret_cast<Unk_14ee830_Self_770_0_50*>(&p0->field_50)->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24458e0::Unk_GetType()) &&
            self->field_7e0 == 0) {
        label2:;
            return true;
        }
    }
label3:;
    return false;
}
