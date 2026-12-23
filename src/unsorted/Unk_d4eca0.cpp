// Scope: common
#include <types.h>
struct Unk_11364d0_Resource;
struct Unk_116bb80;
struct Unk_d4eca0_Self {
    u64 _0[0xfc];
    void* field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_d4eca0_Self, field_7e0, 0x7e0);
bool Unk_cef260(void*);
bool Unk_116bb80_check(const Unk_116bb80*);
bool Unk_116bb10(Unk_11364d0_Resource*);

// 0x7100d4eca0
bool Unk_d4eca0(void* a0) {
    Unk_d4eca0_Self* self = static_cast<Unk_d4eca0_Self*>(a0);
    if (!Unk_cef260(self)) {
        return false;
    }
    if (!Unk_116bb80_check(static_cast<const Unk_116bb80*>(self->field_7e0)) &&
        !Unk_116bb10(static_cast<Unk_11364d0_Resource*>(self->field_7e0))) {
        return false;
    }
    return true;
}
