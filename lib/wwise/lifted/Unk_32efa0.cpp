// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3358b0_T;
struct Unk_336100_Result {
    u32 _0[0x1];
    u32 field_4;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 _1c[0x8];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_24, 0x24);
struct Unk_24bbbc0_Data_0 {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_94, 0x94);
extern u8 Unk_24bbd70 __attribute__((visibility("hidden")));
void* Unk_3045e0(s32, u64);
u16 Unk_335890_get();
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_2381488;
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;
void Unk_35ead0(u32, u32, void* (*)(void*), void* (*)(void*));

// 0x710032efa0
u8 Unk_32efa0(void*) {
    return Unk_24bbd70;
}

// 0x7100332940
u32 Unk_332940(u32 a0, u64 a1, u32 a2, u32 a3, u32 a4, void* a5, u32 a6) {
    if (a6 != 0) {
        u32 v0 = Unk_2381488;
        void* r0 = Unk_3045e0(v0, static_cast<u64>(a6));
        if (r0 == nullptr) {
            return 0x34;
        }
        u16 r1 = Unk_335890_get();
        u32 v1 = r1;
        Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
        Unk_336100_Result* r2 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 0x33, static_cast<u16>(v1));
        memcpy(r0, static_cast<const void*>(a5), static_cast<u64>(a6));
        r2->field_4 = a0;
        r2->field_8 = a1;
        r2->field_10 = a2;
        r2->field_14 = a3;
        r2->field_18 = a4;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(r2) + 0x1c) = r0;
        r2->field_24 = a6;
        Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
        __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    } else {
        u16 r3 = Unk_335890_get();
        u32 v2 = r3;
        Unk_24bbbc0_Data_0* p2 = Unk_24bbbc0;
        Unk_336100_Result* r4 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p2), 0x33, v2);
        r4->field_4 = a0;
        r4->field_8 = a1;
        r4->field_10 = a2;
        r4->field_14 = a3;
        r4->field_18 = a4;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(r4) + 0x1c) = nullptr;
        r4->field_24 = 0;
        Unk_24bbbc0_Data_0* p3 = Unk_24bbbc0;
        __atomic_fetch_sub(&p3->field_94, 1, __ATOMIC_ACQ_REL);
    }
    return 1;
}

// 0x7100332bb0
void Unk_332bb0(void*, u32 a1, u32 a2, u64 a3, u64 a4) {
    Unk_35ead0(a1, a2, reinterpret_cast<void* (*)(void*)>(a3), reinterpret_cast<void* (*)(void*)>(a4));
}
