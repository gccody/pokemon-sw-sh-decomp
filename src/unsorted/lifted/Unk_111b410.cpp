// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_111b250_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
    virtual void vf7();
    virtual u64 vf8();
    virtual void vf9();
    virtual u64 vf10();
};
Unk_111b250_Result* Unk_111b250(u32);

// 0x710111b410
Unk_111b250_Result* Unk_111b410(u32 a0, u32 a1) {
    if (a0 <= a1) {
        s64 v0 = static_cast<s64>(static_cast<s32>(a1));
        u64 v1 = static_cast<s64>(static_cast<s32>(a0));
        do {
            u32 v2 = static_cast<u32>(v1);
            Unk_111b250_Result* r0 = Unk_111b250(v2);
            if (r0 != nullptr && r0->vf10() == r0->vf8() + r0->vf6()) {
                return r0;
            }
            v1 = v1 + 1;
        } while (v1 <= static_cast<u64>(v0));
    }
    return nullptr;
}

// 0x710111b4b0
bool Unk_111b4b0(u32 a0, u32 a1) {
    if (a0 > a1) {
        return false;
    }
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    u64 v1 = static_cast<s64>(static_cast<s32>(a0));
    for (;;) {
        Unk_111b250_Result* r0 = Unk_111b250(static_cast<u32>(v1));
        if (r0 != nullptr && r0->vf10() == r0->vf8() + r0->vf6()) {
            break;
        }
        if (v1 + 1 > static_cast<u64>(v0)) {
            return false;
        }
        v1 = v1 + 1;
    }
    return true;
}
