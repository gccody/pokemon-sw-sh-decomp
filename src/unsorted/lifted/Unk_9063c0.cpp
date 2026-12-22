// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_9063c0_Self {
    u64 _0[0xdb];
    void* field_6d8;
    u8 _6e0[0x18];
    void* field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_9063c0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_9063c0_Self, field_6f8, 0x6f8);
void Unk_8fc8a0(void*, void*, u32, bool);
void Unk_907bb0(void*, u8);
extern const u64 Unk_1f1ad60[] __attribute__((visibility("hidden")));

// 0x71009063c0
void Unk_9063c0(void* a0, void* a1, u32 a2, u8 a3) {
    Unk_9063c0_Self* self = static_cast<Unk_9063c0_Self*>(a0);
    if (a3 == 5) {
        if (a2 > 6) {
            return;
        }
        if (!(0x55 >> a2 & 1)) {
            return;
        }
        Unk_8fc8a0(
            static_cast<Unk_Stride<0xb0>*>(self->field_6d8) + Unk_1f1ad60[static_cast<s32>(a2)], a1,
            a2, true);
        void* p0 =
            static_cast<Unk_Stride<0xb0>*>(self->field_6d8) + Unk_1f1ad60[static_cast<s32>(a2)];
    }
    u64 v0;
    if (a2 != 2) {
        if (a2 != 4) {
            if (a2 != 6) {
                return;
            }
            v0 = 2;
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }
    void* p1 = self->field_6f8;
    Unk_907bb0(static_cast<Unk_Stride<0x38>*>(p1) + v0, a3);
}
