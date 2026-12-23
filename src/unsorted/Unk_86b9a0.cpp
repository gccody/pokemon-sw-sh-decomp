// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7ee6b0_Action;
struct Unk_819600_Self;
struct Unk_86b9a0_Arg2 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x1];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_86b9a0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_86b9a0_Arg2, field_9, 0x9);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f2650(const Unk_7ee6b0*, u8, u8, Unk_7ee6b0_Action*);
bool Unk_7cbf80(void*, u8, u8);

// 0x710086b9a0
bool Unk_86b9a0(void* a0, u32 a1, void* a2, u32 a3) {
    void** self = static_cast<void**>(a0);
    Unk_86b9a0_Arg2* p2_ = static_cast<Unk_86b9a0_Arg2*>(a2);
    void* r0 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), static_cast<u8>(a3));
    if (!Unk_7f2650(static_cast<const Unk_7ee6b0*>(r0), 0, 0,
                    reinterpret_cast<Unk_7ee6b0_Action*>(p2_))) {
        return false;
    }
    if (a1 != 0) {
        u8 v0 = 1;
        for (;;) {
            if (!Unk_7cbf80(*self, static_cast<u8>(a3), p2_->field_9) && p2_->field_4 == a1) {
                break;
            }
            u8 v1 = v0;
            ++v0;
            if (!Unk_7f2650(static_cast<const Unk_7ee6b0*>(r0), 0, v1,
                            reinterpret_cast<Unk_7ee6b0_Action*>(p2_))) {
                return false;
            }
        }
    } else {
        u8 v2 = 1;
        for (;;) {
            if (!Unk_7cbf80(*self, static_cast<u8>(a3), p2_->field_9)) {
                break;
            }
            u8 v3 = v2;
            ++v2;
            if (!Unk_7f2650(static_cast<const Unk_7ee6b0*>(r0), 0, v3,
                            reinterpret_cast<Unk_7ee6b0_Action*>(p2_))) {
                return false;
            }
        }
    }
    return true;
}
