// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_1787ac0_Buffer;
struct Unk_1791080_Device;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_177a740_Self {
    u8 field_0;
    u8 _1[0x7];
    void* field_8;
    u64 field_10;
    u8 _18[0x10];
    u32 field_28;
    u8 _2c[0xc];
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_177a740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177a740_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177a740_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177a740_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_177a740_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_177a740_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_177a740_Self, field_48, 0x48);
void Unk_1787bb0(Unk_1787ac0_Buffer*, Unk_1791080_Device*);

// 0x710177a740
u64 Unk_177a740(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_177a740_Self* self = static_cast<Unk_177a740_Self*>(a0);
    if (self->field_0 & 1) {
        reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_40, a3);
        reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_48, a3);
    }
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        void* p2;
        if (self->field_28 != 0) {
            Unk_1787bb0(static_cast<Unk_1787ac0_Buffer*>(p0), static_cast<Unk_1791080_Device*>(a1));
            if (self->field_28 >= 2) {
                u64 v0 = 1;
                do {
                    Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(static_cast<Unk_Stride<0x48>*>(self->field_8) + v0), static_cast<Unk_1791080_Device*>(a1));
                    v0 = v0 + 1;
                } while (v0 < static_cast<u64>(self->field_28));
            }
            void* p1 = self->field_8;
            p2 = p1;
        } else {
            p2 = p0;
        }
        reinterpret_cast<void (*)(void*, u64)>(a2)(p2, a3);
    }
    u64 v1 = self->field_10;
    u64 v2;
    if (v1 != 0) {
        u64 r0 = reinterpret_cast<u64 (*)(u64, u64)>(a2)(v1, a3);
        v2 = r0;
    } else {
        v2 = 0;
    }
    memset(&self->field_8, 0, 0x24);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2c) = 0xffffffff;
    self->field_38 = 0;
    return v2;
}
