// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_91f910;
struct Unk_932a50_Self_78;
struct Unk_932a50_Self {
    u64 _0[0xf];
    Unk_932a50_Self_78* field_78;
    u32 field_80;
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_932a50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_932a50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_932a50_Self, field_84, 0x84);
struct Unk_932a50_Self_78 {
    u32 _0[0x181];
    u32 field_604;
    u32 field_608;
};
PKMN_OFFSET_ASSERT(Unk_932a50_Self_78, field_604, 0x604);
PKMN_OFFSET_ASSERT(Unk_932a50_Self_78, field_608, 0x608);
void Unk_91f4b0_call(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_91f4c0_call(void*);
void Unk_91f910_set(Unk_91f910*);

// 0x7100932a50
bool Unk_932a50(void* a0) {
    Unk_932a50_Self* self = static_cast<Unk_932a50_Self*>(a0);
    u32 v0 = self->field_80;
    if (v0 == 3) {
        return true;
    }
    if (v0 == 1) {
        Unk_932a50_Self_78* p0 = self->field_78;
        u32 v1 = p0->field_608;
        if (v1 == 1) {
            self->field_84 = p0->field_604;
            Unk_91f4b0_call(p0);
            self->field_80 = 2;
            return false;
        }
        if (v1 != 2) {
            return false;
        }
        self->field_84 = 0;
        Unk_91f4b0_call(p0);
        self->field_80 = 2;
        return false;
    }
    if (v0 != 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (!Unk_91f4c0_call(self->field_78)) {
        return false;
    }
    Unk_91f910_set(reinterpret_cast<Unk_91f910*>(self->field_78));
    self->field_80 = 3;
    return true;
}
