// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d7edd0_Local140_e8;
struct Unk_d7edd0_Local140 {
    u32 field_0;
    u8 _4[0xc];
    u8 field_10[0x90];
    u32 field_a0;
    bool field_a4;
    bool field_a5;
    u8 _a6[0x2];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    const char* field_d8;
    u64 field_e0;
    Unk_d7edd0_Local140_e8* field_e8;
    bool field_f0;
    u8 _f1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140, field_f0, 0xf0);
struct Unk_c60e50 {
    Unk_c60e50();
};
struct Unk_d7edd0_Return {
    u64 _0[0x3];
};
struct Unk_d7edd0_Local140_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d7edd0_Local140_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7edd0_Local140_e8, field_48, 0x48);
Unk_d7edd0_Return Unk_d7eea0(void*);

// 0x7100d7edd0
Unk_d7edd0_Return Unk_d7edd0(u32 a0, bool a1, bool a2) {
    Unk_d7edd0_Return result;
    Unk_d7edd0_Local140 l0;
    Unk_c60e50* p0 = reinterpret_cast<Unk_c60e50*>(l0.field_10);
    bool v0 = a1;
    *reinterpret_cast<u64*>(&l0) = 0;
    bool v1 = a2;
    new (p0) Unk_c60e50();
    l0.field_0 = a0;
    l0.field_a0 = 0x10100;
    l0.field_a4 = v0;
    l0.field_a5 = v1;
    l0.field_a8 = static_cast<u32>(-1);
    l0.field_b0 = 0xcbf29ce484222645;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_d0 = 0xcbf29ce484222645;
    l0.field_d8 = "";
    l0.field_e0 = 0;
    l0.field_e8 = nullptr;
    l0.field_f0 = false;
    new (&result) Unk_d7edd0_Return(Unk_d7eea0(&l0));
    Unk_d7edd0_Local140_e8* p1 = l0.field_e8;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d7edd0_Local140_e8_48*>(&p1->field_48)->vf3();
    l0.field_e8 = nullptr;
    return result;
}
