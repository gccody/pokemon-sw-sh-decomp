// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_e83990_Self {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e83990_Self, field_1b0, 0x1b0);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
f32 Unk_14ab5c0(Unk_14aaec0_Parts*, const u64&);

// 0x7100e83990
f32 Unk_e83990(void* a0, void* a1) {
    Unk_e83990_Self* self = static_cast<Unk_e83990_Self*>(a0);
    if (a1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = Unk_Hash(static_cast<const char*>(a1));
    u64 l0;
    l0 = v0;
    void* p0 = self->field_1b0;
    if (p0 != nullptr) {
        return Unk_14ab5c0(static_cast<Unk_14aaec0_Parts*>(p0), l0);
    }
    return 0.0f;
}
