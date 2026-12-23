// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1510be0_S0 {
    u32 _0[0x1f];
    u16 field_7c;
    u16 field_7e;
    u16 field_80;
    u16 field_82;
    u16 field_84;
    u16 field_86;
    u16 field_88;
    u16 field_8a;
    u16 field_8c;
    u16 field_8e;
    u16 field_90;
    u16 field_92;
    u16 field_94;
    u16 field_96;
    u16 field_98;
    u16 field_9a;
};
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_8e, 0x8e);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1510be0_S0, field_9a, 0x9a);
u64 Unk_1048470(void*, u32);

// 0x7101510be0
void Unk_1510be0(u64 a0, void* a1, u32 a2) {
    u64 r0 = Unk_1048470(a1, 6);
    Unk_1510be0_S0* p0 = reinterpret_cast<Unk_1510be0_S0*>(
        static_cast<Unk_Stride<0x30>*>(reinterpret_cast<void*>(a0)) + a2);
    p0->field_7c = !static_cast<u8>(r0) ? 0 : static_cast<u16>(r0 >> 0x10);
    u64 r1 = Unk_1048470(a1, 0x20);
    p0->field_7e = !static_cast<u8>(r1) ? 0 : static_cast<u16>(r1 >> 0x10);
    u64 r2 = Unk_1048470(a1, 0);
    p0->field_80 = !static_cast<u8>(r2) ? 0 : static_cast<u16>(r2 >> 0x10);
    u64 r3 = Unk_1048470(a1, 0x21);
    p0->field_82 = !static_cast<u8>(r3) ? 0 : static_cast<u16>(r3 >> 0x10);
    u64 r4 = Unk_1048470(a1, 0x11);
    p0->field_84 = !static_cast<u8>(r4) ? 0 : static_cast<u16>(r4 >> 0x10);
    u64 r5 = Unk_1048470(a1, 0x1b);
    p0->field_86 = !static_cast<u8>(r5) ? 0 : static_cast<u16>(r5 >> 0x10);
    u64 r6 = Unk_1048470(a1, 0x22);
    p0->field_88 = !static_cast<u8>(r6) ? 0 : static_cast<u16>(r6 >> 0x10);
    u64 r7 = Unk_1048470(a1, 0x18);
    p0->field_8a = !static_cast<u8>(r7) ? 0 : static_cast<u16>(r7 >> 0x10);
    u64 r8 = Unk_1048470(a1, 0xc);
    p0->field_8c = !static_cast<u8>(r8) ? 0 : static_cast<u16>(r8 >> 0x10);
    u64 r9 = Unk_1048470(a1, 3);
    p0->field_8e = !static_cast<u8>(r9) ? 0 : static_cast<u16>(r9 >> 0x10);
    u64 r10 = Unk_1048470(a1, 0xa);
    p0->field_90 = !static_cast<u8>(r10) ? 0 : static_cast<u16>(r10 >> 0x10);
    u64 r11 = Unk_1048470(a1, 0x23);
    p0->field_92 = !static_cast<u8>(r11) ? 0 : static_cast<u16>(r11 >> 0x10);
    u64 r12 = Unk_1048470(a1, 0x26);
    p0->field_94 = !static_cast<u8>(r12) ? 0 : static_cast<u16>(r12 >> 0x10);
    u64 r13 = Unk_1048470(a1, 7);
    p0->field_96 = !static_cast<u8>(r13) ? 0 : static_cast<u16>(r13 >> 0x10);
    u64 r14 = Unk_1048470(a1, 0x24);
    p0->field_98 = !static_cast<u8>(r14) ? 0 : static_cast<u16>(r14 >> 0x10);
    u64 r15 = Unk_1048470(a1, 0x25);
    p0->field_9a = !static_cast<u8>(r15) ? 0 : static_cast<u16>(r15 >> 0x10);
}
