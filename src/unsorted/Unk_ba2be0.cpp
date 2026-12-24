// Scope: common
#include <types.h>
struct Unk_ba2be0_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x640];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_ba2be0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ba2be0_Self, field_700, 0x700);
bool Unk_e7ea20(void*);
bool Unk_e76980(void*);

// 0x7100ba2be0
bool Unk_ba2be0(void* a0) {
    Unk_ba2be0_Self* self = static_cast<Unk_ba2be0_Self*>(a0);
    void* p0 = self->field_b8;
    bool v0;
    if (p0 != nullptr) {
        v0 = Unk_e7ea20(p0);
    } else {
        v0 = true;
    }
    return Unk_e76980(self->field_700) && v0;
}
