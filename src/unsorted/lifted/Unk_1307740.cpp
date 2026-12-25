// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

bool Unk_1305dc0(u32, bool);
extern const u32 Unk_1b16100[] __attribute__((visibility("hidden")));

// 0x7101307740
bool Unk_1307740(void*, void* a1) {
    u16* p1_ = static_cast<u16*>(a1);
    bool r0 = Unk_1305dc0(*p1_, true);
    u16* p0 = r0 ? p1_ + 1 : p1_;
    u64 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1_) + (r0 ? 2 : 0));
    if (v0 <= 0xff && (Unk_1b16100[static_cast<u32>(v0 >> 5)] & 1 << v0) != 0) {
        return true;
    }
    if ((v0 | 0x20) == 0x79) {
        u64 v1 = p0[1];
        if (v1 > 0xff) {
            return true;
        }
        if ((Unk_1b16100[static_cast<u32>(v1 >> 5)] & 1 << v1) == 0) {
            return true;
        }
    }
    return false;
}
