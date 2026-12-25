// Scope: common
#include <types.h>
struct Unk_314f80_Self_110 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x168];
    Unk_314f80_Self_110* field_180;
};
PKMN_OFFSET_ASSERT(Unk_314f80_Self_110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_314f80_Self_110, field_180, 0x180);
struct Unk_314f80_Self {
    u64 _0[0x22];
    Unk_314f80_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_314f80_Self, field_110, 0x110);
void Unk_3e2550(void*, void*, bool, f32);
struct Unk_3a7520_Self;
void Unk_3a7520(Unk_3a7520_Self*, u64, void*, bool, f32);

// 0x7100314f80
void Unk_314f80(void* a0, u64 a1, void* a2, bool a3, f32 a4) {
    Unk_314f80_Self* self = static_cast<Unk_314f80_Self*>(a0);
    Unk_314f80_Self_110* p0 = self->field_110;
    Unk_314f80_Self_110* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        if (reinterpret_cast<void*>(p1->field_10) != reinterpret_cast<void*>(a1)) {
            Unk_314f80_Self_110* p2 = p1->field_180;
            p1 = p2;
        } else {
            Unk_3e2550(p1, a2, a3, a4);
            Unk_314f80_Self_110* p3 = p1->field_180;
            p1 = p3;
        }
    }
    Unk_3a7520(reinterpret_cast<Unk_3a7520_Self*>(self), a1, a2, a3, a4);
}
