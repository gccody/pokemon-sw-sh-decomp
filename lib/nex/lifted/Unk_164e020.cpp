// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162d630;
struct Unk_162fa40;
struct Unk_164e020;
namespace nn { namespace nex { struct ByteStream; } }
struct Unk_164e020_Self_10;
struct nn::nex::ByteStream {
    void Unk_15c8aa0(u64);
    u64 _0[0x2];
    Unk_164e020_Self_10* field_10;
    u8 _18[0x51];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_69, 0x69);
struct Unk_164e020_Arg1 {
    u8 _0[0x9];
    u8 field_9;
    u8 _a[0x6];
    u8 field_10[0x8];
    u8 field_18[0x4];
    u8 field_1c[0x4];
    u8 field_20[0x4];
    u8 field_24[0x4];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164e020_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_164e020_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_164e020_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_164e020_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_164e020_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_164e020_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_164e020_Arg1, field_28, 0x28);
struct Unk_164e020_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_164e020_Self_10, field_18, 0x18);
void Unk_1630760_write(nn::nex::ByteStream*, const Unk_162fa40&);
void Unk_15c8ad0(void*, u64, u64);
void Unk_162d630_write(nn::nex::ByteStream*, const Unk_162d630&);

// 0x710164e020
void Unk_164e020_write(nn::nex::ByteStream* a0, const Unk_164e020& a1) {
    Unk_1630760_write(a0, *reinterpret_cast<Unk_162fa40*>(const_cast<Unk_164e020*>(&a1)));
    u8 v0 = a0->field_69;
    u64 v1;
    if (v0 != 0) {
        v1 = 0;
    } else {
        u8 v2 = reinterpret_cast<Unk_164e020_Arg1*>(const_cast<Unk_164e020*>(&a1))->field_9;
        u8 l0;
        l0 = v2;
        u8 l1;
        l1 = 0;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(v2 == 0 ? &l0 : &l1), 1);
        u64 v3 = a0->field_10->field_18;
        u32 l2;
        l2 = 0;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(&l2), 4);
        v1 = v3;
    }
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_164e020_Arg1*>(const_cast<Unk_164e020*>(&a1))->field_10), 8);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_164e020_Arg1*>(const_cast<Unk_164e020*>(&a1))->field_18), 4);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_164e020_Arg1*>(const_cast<Unk_164e020*>(&a1))->field_1c), 4);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_164e020_Arg1*>(const_cast<Unk_164e020*>(&a1))->field_20), 4);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_164e020_Arg1*>(const_cast<Unk_164e020*>(&a1))->field_24), 4);
    Unk_162d630_write(a0, *reinterpret_cast<Unk_162d630*>(reinterpret_cast<Unk_164e020_Arg1*>(const_cast<Unk_164e020*>(&a1))->field_28));
    if (v0 != 0) {
        return;
    }
    u64 v4 = a0->field_10->field_18;
    a0->Unk_15c8aa0(v1);
    u32 l3;
    l3 = static_cast<u32>(v4 - v1) - 4;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l3), 4);
    a0->Unk_15c8aa0(v4);
}
