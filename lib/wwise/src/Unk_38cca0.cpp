// Scope: common
// Sets a value by its key in an array, or takes it out when it is 1. Written from the executable.
// Placeholder names.
#include <types.h>
#include "Unk_KeyArray.h"

struct Unk_38cca0_Key {
    u64 field_0;
    bool field_8 : 1;
    bool operator==(const Unk_38cca0_Key& other) const {
        return field_0 == other.field_0 && field_8 == other.field_8;
    }
};

void* Unk_383ec0(void* self, u64 a1, u64 a2, void* value);
struct Unk_38cca0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x198];
    Unk_KeyArray<Unk_38cca0_Key, f32> field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_38cca0_Self, field_1a0, 0x1a0);

struct Unk_3be850_Ctx;
struct Unk_38cca0_Arg;
// 0x710038cca0
u32 Unk_38cca0(Unk_3be850_Ctx* a0, Unk_38cca0_Arg* a1, f32 a2) {
    Unk_38cca0_Self* self = reinterpret_cast<Unk_38cca0_Self*>(a0);
    u32 result;
    struct Unk_38cca0_Pair {
        u64 a, b;
    } k = *reinterpret_cast<const Unk_38cca0_Pair*>(a1);
    if (a2 != 1.0f) {
        result = Unk_383ec0(&self->field_1a0, k.a, k.b, &a2) != nullptr ? 1 : 2;
    } else {
        self->field_1a0.Unset(reinterpret_cast<const Unk_38cca0_Key&>(k));
        result = 1;
    }
    self->vf13();
    return result;
}
