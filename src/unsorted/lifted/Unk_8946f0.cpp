// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8947d0;
struct Unk_8946f0_Self_88;
struct Unk_8946f0_Self {
    u64 _0[0x11];
    Unk_8946f0_Self_88* field_88;
    u8 _90[0xb8];
    void* field_148;
    u8 _150[0x218];
    u32 field_368;
    u8 _36c[0x4];
    u32 field_370;
    u8 _374[0x34];
    u8 field_3a8;
    u8 field_3a9;
    u8 _3aa[0x1];
    bool field_3ab;
    u8 _3ac[0xc];
    void* field_3b8;
    void* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_3a9, 0x3a9);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_3ab, 0x3ab);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_8946f0_Self, field_3c0, 0x3c0);
struct Unk_8946f0_Self_88 {
    u64 _0[0x14a];
    u8 field_a50;
};
PKMN_OFFSET_ASSERT(Unk_8946f0_Self_88, field_a50, 0xa50);
void Unk_8a6520(void*);
template <class T0>
void Unk_fe43a0_Update(void*);
u64 Unk_6b9560(void*);
u64 Unk_898860(void*);
namespace nn {
namespace oe {
u64 GetCurrentFocusState();
}
}  // namespace nn
u64 Unk_8985d0(void*, u32, u32);

// 0x71008946f0
u64 Unk_8946f0(void* a0) {
    Unk_8946f0_Self* self = static_cast<Unk_8946f0_Self*>(a0);
    void* p0 = self->field_3b8;
    if (p0 != nullptr) {
        Unk_8a6520(p0);
    }
    void* p1 = self->field_148;
    if (p1 != nullptr) {
        Unk_fe43a0_Update<Unk_8947d0>(p1);
    }
    void* p2 = self->field_3c0;
    u64 v0;
    if (p2 != nullptr) {
        u64 r0 = Unk_6b9560(p2);
        v0 = r0;
    } else {
        v0 = 0;
    }
    Unk_8946f0_Self_88* p3 = self->field_88;
    if (p3 == nullptr) {
        return v0;
    }
    if (p3->field_a50 == 0) {
        return v0;
    }
    if (self->field_3a9 != 0) {
        return Unk_898860(self);
    }
    u64 r1 = nn::oe::GetCurrentFocusState();
    u64 v1;
    if (static_cast<u32>(r1) == 3) {
        if (self->field_3a8 != 0) {
            self->field_3a8 = 0;
            u64 r2 = Unk_8985d0(self, 1, 0);
            v1 = r2;
        } else {
            v1 = r1;
        }
    } else {
        if (static_cast<u32>(r1) == 1 && self->field_3a8 == 0) {
            self->field_3a8 = 1;
            u64 r3 = Unk_8985d0(self, 0, 0);
            v1 = r3;
        } else {
            v1 = r1;
        }
    }
    if (self->field_368 != 1) {
        return v1;
    }
    if (self->field_370 != 1) {
        return v1;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x3a9) = 0x101;
    self->field_3ab = false;
    return v1;
}
