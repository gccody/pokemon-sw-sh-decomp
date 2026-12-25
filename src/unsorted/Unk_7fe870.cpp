// Scope: common
#include <types.h>
struct Unk_7ee6b0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb490(u8);
bool Unk_7cbf80(void*, u8, u8);

static inline u16* Unk_7fe870_Pick(u16* self, bool a, u32 a4) {
    if (a) {
        if (a4 == 0) {
            return self;
        }
        if (static_cast<s32>(a4) >= 8) {
            return self + 1;
        }
        if (a4 != 7) {
            return self + 2;
        }
        return nullptr;
    }
    if (a4 == 0) {
        return self + 3;
    }
    if (static_cast<s32>(a4) >= 8) {
        return self + 4;
    }
    if (a4 != 7) {
        return self + 5;
    }
    return nullptr;
}
static inline void Unk_7fe870_Inc(u16* p) {
    if (p != nullptr && *p < 0x270f) {
        ++*p;
    }
}
// 0x71007fe870
void Unk_7fe870(void* a0, void* a1, void* a2, void* a3, u32 a4) {
    u16* self = static_cast<u16*>(a0);
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2));
    u8 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3));
    u8 v0 = Unk_7cb490(r0);
    u8 v1 = Unk_7cb490(r1);
    bool r3 = Unk_7cbf80(a1, r0, r1);
    bool ok;
    if (v0 == 0) {
        ok = !r3;
    } else {
        ok = v1 == 0 && !r3;
    }
    if (!ok) {
        return;
    }
    Unk_7fe870_Inc(Unk_7fe870_Pick(self, v0 == 0, a4));
}
