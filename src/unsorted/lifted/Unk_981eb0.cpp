// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_981eb0_Self {
    u8 _0[0x4fd];
    bool field_4fd;
};
PKMN_OFFSET_ASSERT(Unk_981eb0_Self, field_4fd, 0x4fd);
struct Unk_981eb0_Local30_18;
struct Unk_981eb0_Local30 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_981eb0_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_981eb0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_981eb0_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_981eb0_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_981eb0_Local30, field_18, 0x18);
struct Unk_981eb0_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_981eb0_Local30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_981eb0_Local30_18, field_48, 0x48);
void Unk_97d9a0(void*, u64, f32, u32);

// 0x7100981eb0
void Unk_981eb0(void* a0, bool a1) {
    Unk_981eb0_Self* self = static_cast<Unk_981eb0_Self*>(a0);
    self->field_4fd = (a1 & 1) != 0;
    u32 v0 = a1;
    f32 v1 = !(v0 & 1) ? 1.0f : 0.0f;
    Unk_981eb0_Local30 l0;
    l0.field_0 = 0xb3c2035ed8330dbd;
    const char* p0 = "PM_Health";
    l0.field_8 = p0;
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_97d9a0(self, reinterpret_cast<u64>(&l0), v1, 0);
    Unk_981eb0_Local30_18* p1 = l0.field_18;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_981eb0_Local30_18_48*>(&p1->field_48)->vf3();
    l0.field_18 = nullptr;
}
