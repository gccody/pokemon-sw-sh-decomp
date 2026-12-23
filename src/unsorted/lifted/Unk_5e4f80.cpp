// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5e65a0;
struct Unk_5e65b0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5e4f80_Local48_18;
struct Unk_5e4f80_Local48 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    Unk_5e4f80_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5e4f80_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e4f80_Local48, field_18, 0x18);
struct Unk_5e4f80_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e4f80_S0 {
    u32 _0[0x53];
    u32 field_14c;
};
PKMN_OFFSET_ASSERT(Unk_5e4f80_S0, field_14c, 0x14c);
struct Unk_5e4f80_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e4f80_Local48_18, field_48, 0x48);
struct Unk_5e4f80_Self {
    u64 _0[0x2f];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e4f80_Self, field_178, 0x178);
s32 Unk_5e65a0_getField10(const Unk_5e65a0*);
Unk_5e4f80_Local48 Unk_5e65b0_getField18(const Unk_5e65b0*);
namespace nn {
namespace fs {
void Unmount(const char*);
}
}  // namespace nn
void Unk_5e4c10(void*, void*);

// 0x71005e4f80
void Unk_5e4f80(void* a0, void* a1) {
    Unk_5e4f80_Self* self = static_cast<Unk_5e4f80_Self*>(a0);
    s32 r0 = Unk_5e65a0_getField10(static_cast<const Unk_5e65a0*>(a1));
    s32 l0;
    l0 = r0;
    if (r0 == -1) {
        return;
    }
    Unk_5e4f80_S0* p0 =
        reinterpret_cast<Unk_5e4f80_S0*>(reinterpret_cast<Unk_Stride<0x4>*>(self) + r0);
    Unk_5e4f80_S0* p2;
    if (p0->field_14c != 3) {
        Unk_5e4f80_Local48 l1 = Unk_5e65b0_getField18(static_cast<const Unk_5e65b0*>(a1));
        nn::fs::Unmount(static_cast<const char*>(l1.field_8));
        Unk_5e4f80_Local48_18* p1 = l1.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_5e4f80_Local48_18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
        }
        p2 = reinterpret_cast<Unk_5e4f80_S0*>(reinterpret_cast<Unk_Stride<0x4>*>(self) + l0);
    } else {
        p2 = p0;
    }
    void* p3 = self->field_178;
    p2->field_14c = 0;
    Unk_5e4c10(p3, &l0);
}
