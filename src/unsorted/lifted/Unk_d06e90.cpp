// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_d06e90_Return;
struct Unk_d07f60_Self_c40;
struct Unk_d07f60_Self_c58;
struct Unk_23dc940 {
    Unk_d06e90_Return vf34(Unk_239a418_Allocator*);
    ~Unk_23dc940();
    u64 _0[0x74];
    u8 field_3a0[0x8a0];
    Unk_d07f60_Self_c40* field_c40;
    u64 field_c48;
    u8 _c50[0x4];
    u8 field_c54;
    u8 field_c55;
    u16 field_c56;
    Unk_d07f60_Self_c58* field_c58;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c54, 0xc54);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c55, 0xc55);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c56, 0xc56);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c58, 0xc58);
struct Unk_d06e90_Return_0 {
    u64 _0[0x14];
    u64 field_a0;
    u16 field_a8;
    u16 field_aa;
    u16 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_ac, 0xac);
struct Unk_d06e90_Return {
    Unk_d06e90_Return() {}
    Unk_d06e90_Return(const Unk_d06e90_Return&);
    Unk_d06e90_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d06e90_Return, field_0, 0x0);
struct Unk_d07f60_Self_c58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d07f60_Self_c58, field_48, 0x48);
struct Unk_d07f60_Self_c40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d07f60_Self_c40, field_48, 0x48);

// 0x7100d06e90
Unk_d06e90_Return Unk_d06e90(void* a0, void* a1) {
    Unk_d06e90_Return result;
    new (&result) Unk_d06e90_Return(
        static_cast<Unk_23dc940*>(a0)->vf34(static_cast<Unk_239a418_Allocator*>(a1)));
    Unk_d06e90_Return_0* p0 = result.field_0;
    p0->field_a0 = static_cast<Unk_23dc940*>(a0)->field_c48;
    p0->field_a8 = static_cast<Unk_23dc940*>(a0)->field_c54;
    p0->field_aa = static_cast<Unk_23dc940*>(a0)->field_c55;
    p0->field_ac = static_cast<Unk_23dc940*>(a0)->field_c56;
    return result;
}
