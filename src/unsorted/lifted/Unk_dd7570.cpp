// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_dd7570_Self {
    u8 _0[0x138];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_dd7570_Self, field_138, 0x138);
u64 Unk_14ab0c0(u64, u64);
extern const u64 Unk_1f25bf0[] __attribute__((visibility("hidden")));

// 0x7100dd7570
u64 Unk_dd7570(void* a0, u32 a1) {
    Unk_dd7570_Self* self = static_cast<Unk_dd7570_Self*>(a0);
    u64 v0 = self->field_138;
    if (v0 != 0) {
        u64 v2;
        if (a1 <= 9) {
            u64 v1 = Unk_1f25bf0[static_cast<s32>(a1)];
            v2 = v1;
        } else {
            v2 = 0;
        }
        u64 l0;
        l0 = v2;
        u64 r0 = Unk_14ab0c0(v0, reinterpret_cast<u64>(&l0));
        return r0;
    }
    return v0;
}
