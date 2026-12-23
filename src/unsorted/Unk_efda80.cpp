// Scope: common
#include <types.h>
struct Unk_efda80_Self {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_efda80_Self, field_b8, 0xb8);
bool Unk_e7ea20(void*);

// 0x7100efda80
bool Unk_efda80(void* a0) {
    Unk_efda80_Self* self = static_cast<Unk_efda80_Self*>(a0);
    if (self->field_b8 != nullptr && !Unk_e7ea20(self->field_b8))
        return false;
    return true;
}
