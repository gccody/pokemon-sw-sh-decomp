// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17166a0_arg0;
namespace pead { struct ExpHeap; }
namespace pead { struct Unk_1716c20_block; }
struct Unk_17177f0_Result {
    u8 _0[0x12];
    u16 field_12;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17177f0_Result, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_17177f0_Result, field_18, 0x18);
struct pead::ExpHeap {
    void Unk_1716c20(pead::Unk_1716c20_block*);
    u64 _0[0x11];
    u32 field_88;
    u8 _8c[0x48];
    u32 field_d4;
    u8 _d8[0x10];
    u32 field_e8;
    s32 field_ec;
    u8 field_f0[0x10];
    u32 field_100;
    s32 field_104;
};
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_88, 0x88);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_ec, 0xec);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_100, 0x100);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_104, 0x104);
struct Unk_17173f0_S0 {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17173f0_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17173f0_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17173f0_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17173f0_S0, field_38, 0x38);
Unk_17177f0_Result* Unk_17177f0(void*, u64, u32);
void Unk_17166a0(Unk_17166a0_arg0*);
void Unk_1716680(Unk_17166a0_arg0*, Unk_17166a0_arg0*);
void Unk_1716660(Unk_17166a0_arg0*, Unk_17166a0_arg0*);

// 0x71017173f0
Unk_17177f0_Result* Unk_17173f0(void* a0, u64 a1) {
    Unk_17177f0_Result* r0 = Unk_17177f0(a0, a1, static_cast<pead::ExpHeap*>(a0)->field_d4);
    if (r0 != nullptr) {
        u64 v0 = r0->field_18;
        r0->field_18 = a1;
        s32 v1 = static_cast<pead::ExpHeap*>(a0)->field_ec;
        u16 v2 = r0->field_12;
        u64 v3 = v0 - a1;
        Unk_17166a0(reinterpret_cast<Unk_17166a0_arg0*>(static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(v1))) + reinterpret_cast<u64>(r0)));
        u32 v4 = static_cast<pead::ExpHeap*>(a0)->field_e8;
        u32 v5 = static_cast<pead::ExpHeap*>(a0)->field_88;
        static_cast<pead::ExpHeap*>(a0)->field_e8 = v4 - 1;
        void* p0 = static_cast<pead::ExpHeap*>(a0)->field_f0;
        void* p1 = static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(static_cast<pead::ExpHeap*>(a0)->field_104))) + reinterpret_cast<u64>(r0);
        if (v5 == 1) {
            Unk_1716680(static_cast<Unk_17166a0_arg0*>(p0), static_cast<Unk_17166a0_arg0*>(p1));
        } else {
            Unk_1716660(static_cast<Unk_17166a0_arg0*>(p0), static_cast<Unk_17166a0_arg0*>(p1));
        }
        ++static_cast<pead::ExpHeap*>(a0)->field_100;
        if (v3 >= 0x21) {
            Unk_17173f0_S0* p2 = reinterpret_cast<Unk_17173f0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a1)) + reinterpret_cast<u64>(r0) + static_cast<u64>(v2));
            void* p3 = reinterpret_cast<u8*>(p2) + 0x20;
            p2->field_20 = 0;
            p2->field_28 = 0;
            p2->field_30 = 0;
            p2->field_38 = v3 - 0x20;
            static_cast<pead::ExpHeap*>(a0)->Unk_1716c20(static_cast<pead::Unk_1716c20_block*>(p3));
            return r0;
        }
        if (v3 != 0) {
            r0->field_18 = v0;
            return r0;
        }
        return r0;
    }
    return r0;
}
