// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caa70;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_7d4020_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_7d4020_Self, field_58, 0x58);
bool Unk_7caa70_check(const Unk_7caa70*);
u64 Unk_7d42a0(void*);
bool Unk_7d4410(void*, u8);

// 0x71007d4020
bool Unk_7d4020(void* a0, void* a1, void* a2) {
    Unk_7d4020_Self* self = static_cast<Unk_7d4020_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (!Unk_7caa70_check(static_cast<const Unk_7caa70*>(Unk_Get(self->field_58)))) {
        return false;
    }
    u32 r0 = Unk_7d42a0(self);
    u32 v0 = r0;
    *p1_ = v0;
    if (static_cast<s8>(r0) >= 0) {
        *p2_ = 0;
        return true;
    }
    u32 v2;
    if (!Unk_7d4410(self, 1)) {
        if (!Unk_7d4410(self, 2)) {
            if (!Unk_7d4410(self, 3)) {
                u32 v1 = Unk_7d4410(self, 4);
                if (!(v1 != 0)) {
                    *p1_ = -1;
                    return false;
                }
                v2 = 4;
            } else {
                v2 = 3;
            }
        } else {
            v2 = 2;
        }
    } else {
        v2 = 1;
    }
    *p1_ = v2;
    *p2_ = 2;
    return true;
}
