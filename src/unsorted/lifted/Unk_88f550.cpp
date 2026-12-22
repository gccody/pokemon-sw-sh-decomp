// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7eef40;
struct Unk_7ef220;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8196d0_Result {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8196d0_Result, field_33d, 0x33d);
Unk_8196d0_Result* Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7ef220_get(const Unk_7ef220*);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);

// 0x710088f550
void Unk_88f550(void* a0, u8 a1) {
    Unk_8196d0_Result* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r0)) != 0x292) {
        return;
    }
    if (r0->field_33d != 2) {
        return;
    }
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12) != 0x252) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x2d, 3);
}

// 0x710088f5f0
void Unk_88f5f0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    Unk_8196d0_Result* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r0)) != 0x292) {
        return;
    }
    if (r0->field_33d != 2) {
        return;
    }
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12) != 0x252) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x33, 0x14);
}

// 0x710088f6b0
void Unk_88f6b0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    Unk_8196d0_Result* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r0)) != 0x30a) {
        return;
    }
    if (r0->field_33d != 0) {
        return;
    }
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) != 0) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x59, 1);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 1);
}

// 0x710088f750
void Unk_88f750(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) == 1) {
        return;
    }
    Unk_8196d0_Result* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r0)) != 0x30a) {
        return;
    }
    if (r0->field_33d != 0) {
        return;
    }
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) != 0) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x3c, 1);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 1);
}
