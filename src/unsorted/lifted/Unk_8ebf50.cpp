// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
bool Unk_7ef2b0_call(void*);
bool Unk_7ef630(void*);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
extern const u32 Unk_1f19eb0[] __attribute__((visibility("hidden")));

// 0x71008ebf50
u32 Unk_8ebf50(void* a0) {
    if (Unk_7ef2b0_call(a0)) {
        return 6;
    }
    if (Unk_7ef630(a0)) {
        return 2;
    }
    u32 v0 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a0)) - 1;
    if (v0 <= 4) {
        return Unk_1f19eb0[static_cast<s32>(v0)];
    }
    return static_cast<u32>(-1);
}
