// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_767720;
struct Unk_7863b0_Accessor;
u32 Unk_767720_call(const Unk_767720*);
s32 Unk_786420(const Unk_7863b0_Accessor*, u32);

// 0x7101302e60
bool Unk_1302e60(void* a0, void* a1) {
    u32 r0 = Unk_767720_call(static_cast<const Unk_767720*>(a0));
    if (!(r0 > 0xfe)) {
        if (r0 <= 0x63) {
            if (Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x39) != 0) {
                if (Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x44) > 0) {
                    return true;
                }
            }
        } else if (r0 <= 0x9f) {
            if (Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x3a) != 0) {
                if (Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x45) > 0) {
                    return true;
                }
            }
        } else if (Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x3b) != 0) {
            if (Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x46) > 0) {
                return true;
            }
        }
    }
    return false;
}
