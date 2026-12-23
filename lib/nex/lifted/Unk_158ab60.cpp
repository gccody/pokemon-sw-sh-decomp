// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_158ab60;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct String; } }
struct Unk_158ab60_Self_10;
struct nn::nex::ByteStream {
    void Unk_15c8aa0(u64);
    u64 _0[0x2];
    Unk_158ab60_Self_10* field_10;
    u8 _18[0x51];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_69, 0x69);
struct Unk_158ab60_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_158ab60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158ab60_Arg1, field_10, 0x10);
struct Unk_158ab60_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_158ab60_Self_10, field_18, 0x18);
void Unk_162cec0_write(nn::nex::ByteStream*, const nn::nex::String&);
void Unk_15c8ad0(void*, u64, u64);

// 0x710158ab60
void Unk_158ab60_write(nn::nex::ByteStream* a0, const Unk_158ab60& a1) {
    if (a0->field_69 != 0) {
        Unk_162cec0_write(a0, *reinterpret_cast<nn::nex::String*>(reinterpret_cast<Unk_158ab60_Arg1*>(const_cast<Unk_158ab60*>(&a1))->field_10));
        return;
    }
    u8 v0 = reinterpret_cast<Unk_158ab60_Arg1*>(const_cast<Unk_158ab60*>(&a1))->field_8;
    u8 l0;
    l0 = v0;
    u8 l1;
    l1 = 0;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(v0 == 0 ? &l0 : &l1), 1);
    u64 v1 = a0->field_10->field_18;
    u32 l2;
    l2 = 0;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l2), 4);
    Unk_162cec0_write(a0, *reinterpret_cast<nn::nex::String*>(reinterpret_cast<Unk_158ab60_Arg1*>(const_cast<Unk_158ab60*>(&a1))->field_10));
    u64 v2 = a0->field_10->field_18;
    a0->Unk_15c8aa0(v1);
    u32 l3;
    l3 = static_cast<u32>(v2 - v1) - 4;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l3), 4);
    a0->Unk_15c8aa0(v2);
}
