// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eab4c0;
struct Unk_eaa090_Self;
struct Unk_eaa560_Self {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_eaa560_Self, field_50, 0x50);
struct Unk_eac210_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eac210_Self, field_10, 0x10);
namespace nn {
namespace hid {
void EnableAnyPalmaConnection();
}
}  // namespace nn
namespace nn {
namespace hid {
void DisableAnyPalmaConnection();
}
}  // namespace nn
void Unk_eab4c0_check(const Unk_eab4c0*);
void Unk_eac220(void*);

// 0x7100ea9cb0
void Unk_ea9cb0(void* a0) {
    operator delete(a0);
}

// 0x7100eaa090
u64 Unk_eaa090(void* a0) {
    Unk_eaa090_Self* self = static_cast<Unk_eaa090_Self*>(a0);
    return *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x74);
}

// 0x7100eaa510
void Unk_eaa510(void*) {
    nn::hid::EnableAnyPalmaConnection();
}

// 0x7100eaa520
void Unk_eaa520(void*) {
    nn::hid::DisableAnyPalmaConnection();
}

// 0x7100eaa560
void Unk_eaa560(void* a0) {
    Unk_eaa560_Self* self = static_cast<Unk_eaa560_Self*>(a0);
    Unk_eab4c0_check(static_cast<const Unk_eab4c0*>(self->field_50));
}

// 0x7100eac210
void Unk_eac210(void* a0) {
    Unk_eac210_Self* self = static_cast<Unk_eac210_Self*>(a0);
    Unk_eac220(self->field_10);
}
