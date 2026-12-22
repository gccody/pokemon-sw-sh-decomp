// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117faf0_Self_3f8;
struct Unk_117faf0_Return {
    Unk_117faf0_Return() {}
    Unk_117faf0_Return(const Unk_117faf0_Return&);
    Unk_117faf0_Self_3f8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_117faf0_Return, field_0, 0x0);
struct Unk_117faf0_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_117faf0_Self {
    u64 _0[0x7f];
    Unk_117faf0_Self_3f8* field_3f8;
};
PKMN_OFFSET_ASSERT(Unk_117faf0_Self, field_3f8, 0x3f8);
struct Unk_117faf0_Self_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_117faf0_Self_3f8, field_48, 0x48);
struct Unk_1180360_Self_640;
struct Unk_1180360_Return {
    Unk_1180360_Return() {}
    Unk_1180360_Return(const Unk_1180360_Return&);
    Unk_1180360_Self_640* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1180360_Return, field_0, 0x0);
struct Unk_1180360_Self_640_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1180360_Self {
    u64 _0[0xc8];
    Unk_1180360_Self_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_1180360_Self, field_640, 0x640);
struct Unk_1180360_Self_640 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180360_Self_640, field_48, 0x48);

// 0x710117faf0
Unk_117faf0_Return Unk_117faf0(void* a0) {
    Unk_117faf0_Self* self = static_cast<Unk_117faf0_Self*>(a0);
    Unk_117faf0_Return result;
    Unk_117faf0_Self_3f8* p0 = self->field_3f8;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_117faf0_Self_3f8_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7101180360
Unk_1180360_Return Unk_1180360(void* a0) {
    Unk_1180360_Self* self = static_cast<Unk_1180360_Self*>(a0);
    Unk_1180360_Return result;
    Unk_1180360_Self_640* p0 = self->field_640;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1180360_Self_640_48*>(&p0->field_48)->vf2();
    return result;
}
