// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_8, 0x8);
struct nn::nex::Buffer : Unk_244dc08 {
    void vf0();
    u64 Unk_15c7e10(u64);
    Buffer(const nn::nex::Buffer&);
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_31, 0x31);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_32, 0x32);
struct Unk_15c7ff0_Arg1 {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
    u8 _28[0x8];
    u8 field_30;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_32, 0x32);
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
}

// 0x71015c7ff0
nn::nex::Buffer::Buffer(const nn::nex::Buffer& a0) : Unk_244dc08() {
    field_c = false;
    u64 v0 = reinterpret_cast<Unk_15c7ff0_Arg1*>(const_cast<nn::nex::Buffer*>(&a0))->field_20;
    field_30 = 0;
    field_20 = v0;
    field_10 = Unk_15c7e10(v0);
    field_18 = reinterpret_cast<Unk_15c7ff0_Arg1*>(const_cast<nn::nex::Buffer*>(&a0))->field_18;
    field_28 = 0;
    Unk_15c4e00(this, *const_cast<nn::nex::Buffer*>(&a0));
    field_30 = reinterpret_cast<Unk_15c7ff0_Arg1*>(const_cast<nn::nex::Buffer*>(&a0))->field_30 & -5;
    field_31 = reinterpret_cast<Unk_15c7ff0_Arg1*>(const_cast<nn::nex::Buffer*>(&a0))->field_31;
    field_32 = reinterpret_cast<Unk_15c7ff0_Arg1*>(const_cast<nn::nex::Buffer*>(&a0))->field_32;
}
