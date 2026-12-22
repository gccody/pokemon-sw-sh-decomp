// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106deb0;
struct Unk_10784b0_Self {
    u8 _0[0x1e8];
    u8 field_1e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10784b0_Self, field_1e8, 0x1e8);
bool Unk_eaa150(void*, u64);
u64 Unk_106deb0_getField20(const Unk_106deb0*);
extern void* Unk_24ba658;

// 0x71010784b0
bool Unk_10784b0(void* a0) {
    Unk_10784b0_Self* self = static_cast<Unk_10784b0_Self*>(a0);
    void* p0 = Unk_24ba658;
    if (p0 == nullptr) {
        return false;
    }
    return Unk_eaa150(
        p0, Unk_106deb0_getField20(reinterpret_cast<const Unk_106deb0*>(self->field_1e8)));
}
