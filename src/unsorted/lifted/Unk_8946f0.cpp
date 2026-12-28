// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8947d0;
struct Unk_8946f0_Self_88;
class Unk_23a3638 {
public:
    bool Unk_6b9560();
};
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
    Unk_23a3638* field_3c0;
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
void Unk_898860(void*);
namespace nn {
namespace oe {
u32 GetCurrentFocusState();
}
}  // namespace nn
bool Unk_8985d0(void*, u32, u32);

// 0x71008946f0
void Unk_8946f0(void* a0) {
    Unk_8946f0_Self* self = static_cast<Unk_8946f0_Self*>(a0);
    void* p0 = self->field_3b8;
    if (p0 != nullptr) {
        Unk_8a6520(p0);
    }
    void* p1 = self->field_148;
    if (p1 != nullptr) {
        Unk_fe43a0_Update<Unk_8947d0>(p1);
    }
    if (self->field_3c0 != nullptr)
        self->field_3c0->Unk_6b9560();
    Unk_8946f0_Self_88* p3 = self->field_88;
    if (p3 == nullptr || p3->field_a50 == 0)
        return;
    if (self->field_3a9 != 0) {
        Unk_898860(self);
        return;
    }
    const u32 state = nn::oe::GetCurrentFocusState();
    if (state == 3) {
        if (self->field_3a8 != 0) {
            self->field_3a8 = 0;
            Unk_8985d0(self, 1, 0);
        }
    } else if (state == 1 && self->field_3a8 == 0) {
        self->field_3a8 = 1;
        Unk_8985d0(self, 0, 0);
    }
    if (self->field_368 != 1 || self->field_370 != 1)
        return;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x3a9) = 0x101;
    self->field_3ab = false;
}
