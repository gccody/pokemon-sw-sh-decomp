// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_68da30;
struct Unk_e43c30_Self {
    u8 _0[0x188];
    void* field_188;
};
PKMN_OFFSET_ASSERT(Unk_e43c30_Self, field_188, 0x188);
struct Unk_e43c70_Self {
    u8 _0[0x188];
    void* field_188;
};
PKMN_OFFSET_ASSERT(Unk_e43c70_Self, field_188, 0x188);
u64 Unk_68da30_call(const Unk_68da30*);
void Unk_e43ca0(void*);

// 0x7100e43c30
void Unk_e43c30(void* a0) {
    Unk_e43c30_Self* self = static_cast<Unk_e43c30_Self*>(a0);
    void* p0 = self->field_188;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_68da30_call(static_cast<const Unk_68da30*>(p0)) == 0) {
        return;
    }
    Unk_e43ca0(self);
}

// 0x7100e43c70
void* Unk_e43c70(void* a0) {
    Unk_e43c70_Self* self = static_cast<Unk_e43c70_Self*>(a0);
    void* p0 = self->field_188;
    if (p0 != nullptr) {
        return reinterpret_cast<void*>(
            static_cast<u64>(Unk_68da30_call(static_cast<const Unk_68da30*>(p0)) != 0));
    }
    return p0;
}
