// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3358b0_T;
struct Unk_336100_Result {
    u8 _0[0x4];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_10, 0x10);
struct Unk_24bbbc0_Data_0 {
    u8 _0[0x94];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_94, 0x94);
u16 Unk_335800_get();
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;
u16 Unk_335810_get();
u16 Unk_3357f0_get();
u16 Unk_335820_get();
u16 Unk_335830_get();
u16 Unk_335880_get();

// 0x71003303e0
bool Unk_3303e0(u32 a0, u32 a1, u64 a2) {
    u16 r0 = Unk_335800_get();
    u32 v0 = r0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 8, v0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x4) = a2;
    r1->field_c = a0;
    r1->field_10 = a1;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}

// 0x7100330630
bool Unk_330630(u32 a0, u64 a1) {
    u16 r0 = Unk_335810_get();
    u32 v0 = r0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 0xa, static_cast<u16>(v0));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x4) = a1;
    r1->field_c = a0;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}

// 0x71003307c0
bool Unk_3307c0(u32 a0, u32 a1) {
    u16 r0 = Unk_3357f0_get();
    u32 v0 = r0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(Unk_24bbbc0), 7, v0);
    r1->field_4 = a0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    r1->field_8 = a1 == 0x2ca33bdb ? 0 : a1;
    r1->field_c = 0;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}

// 0x7100331550
u32 Unk_331550(u64 a0) {
    if (a0 > static_cast<u64>(-33)) {
        return 0x1f;
    }
    u16 r0 = Unk_335820_get();
    u32 v0 = r0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(Unk_24bbbc0), 0xb, static_cast<u16>(v0));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x4) = a0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0xc) = 0;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}

// 0x71003315d0
u32 Unk_3315d0(u64 a0, u64 a1) {
    if (a0 > static_cast<u64>(-33)) {
        return 0x1f;
    }
    u16 r0 = Unk_335820_get();
    u32 v0 = r0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(Unk_24bbbc0), 0xb, static_cast<u16>(v0));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x4) = a0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0xc) = 0;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}

// 0x7100331650
u32 Unk_331650(u64 a0) {
    if (a0 > static_cast<u64>(-33)) {
        return 2;
    }
    u16 r0 = Unk_335830_get();
    u32 v0 = r0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 0xc, static_cast<u16>(v0));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x4) = a0;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}

// 0x71003328c0
void Unk_3328c0(u32 a0, u32 a1, u32 a2) {
    if (a0 == 0) {
        return;
    }
    u16 r0 = Unk_335880_get();
    u32 v0 = r0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 0x1f, static_cast<u16>(v0));
    r1->field_4 = a0;
    r1->field_8 = a1;
    r1->field_c = a2;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
}
