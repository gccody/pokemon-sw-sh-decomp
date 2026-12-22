// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1179f10_Self_70;
struct Unk_1179f10_Return {
    Unk_1179f10_Return() {}
    Unk_1179f10_Return(const Unk_1179f10_Return&);
    Unk_1179f10_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1179f10_Return, field_0, 0x0);
struct Unk_1179f10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1179f10_Self {
    u64 _0[0xe];
    Unk_1179f10_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1179f10_Self, field_70, 0x70);
struct Unk_1179f10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1179f10_Self_70, field_48, 0x48);

// 0x7101179f10
Unk_1179f10_Return Unk_1179f10(void* a0) {
    Unk_1179f10_Self* self = static_cast<Unk_1179f10_Self*>(a0);
    Unk_1179f10_Return result;
    Unk_1179f10_Self_70* p0 = self->field_70;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1179f10_Self_70_48*>(&p0->field_48)->vf2();
    return result;
}
