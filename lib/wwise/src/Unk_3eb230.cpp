// Scope: common
#include <types.h>
struct Unk_3eb230_Self_28_0;
struct Unk_3eb230_Self {
    u64 _0[0x5];
    Unk_3eb230_Self_28_0** field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3eb230_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3eb230_Self, field_30, 0x30);
struct Unk_3eb230_Self_28_0 {
    u64 _0[0x7];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_3eb230_Self_28_0, field_38, 0x38);

// 0x71003eb230
bool Unk_3eb230(void* a0, u64 a1) {
    Unk_3eb230_Self* self = static_cast<Unk_3eb230_Self*>(a0);
    Unk_3eb230_Self_28_0** end = &self->field_28[self->field_30];
    for (Unk_3eb230_Self_28_0** p = self->field_28; p != end; ++p) {
        if ((*p)->field_38 == reinterpret_cast<void*>(a1)) {
            return true;
        }
    }
    return false;
}
