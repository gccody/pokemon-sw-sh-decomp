// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct String; } }
struct Unk_2454a10 {
    virtual void vf0();
    virtual void vf1();
    Unk_2454a10(void*, u64, u64, void*, void*, u32, u32, u64);
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x38];
    u64 field_48;
    u64 field_50;
    u8 field_58[0x28];
    u8 field_80[0x8];
    u32 field_88;
    u32 field_8c;
    u8 field_90[0x8];
    bool field_98;
    u8 _99[0xf];
    void* field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2454a10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_b0, 0xb0);
struct nn::nex::Buffer {
    Buffer(const nn::nex::Buffer&);
};
struct Unk_244fb08 {
    Unk_244fb08(void*);
};
struct Unk_1636dd0_Arg0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1636dd0_Arg0, field_18, 0x18);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15b7a80_set(Unk_15b7a80*, const Unk_15b7a80_arg1*);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);

// 0x7101636dd0
Unk_2454a10::Unk_2454a10(void* a0, u64 a1, u64 a2, void* a3, void* a4, u32 a5, u32 a6, u64 a7) {
    new (reinterpret_cast<nn::nex::Buffer*>(field_10)) nn::nex::Buffer(*static_cast<nn::nex::Buffer*>(a0));
    Unk_244fb08* p0 = reinterpret_cast<Unk_244fb08*>(field_58);
    field_48 = a1;
    field_50 = a2;
    new (p0) Unk_244fb08(a3);
    Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(field_80), static_cast<const Unk_15b7a80_arg1*>(a4));
    new (reinterpret_cast<u8*>(this) + 0x90) Unk_23a2630;
    void* p1 = field_90;
    field_88 = a5;
    field_8c = a6;
    field_98 = false;
    field_a8 = &field_98;
    field_b0 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p1), static_cast<const char*>(reinterpret_cast<Unk_1636dd0_Arg0*>(a7)->field_18), static_cast<u64>(-1));
    field_8 = 1;
}
