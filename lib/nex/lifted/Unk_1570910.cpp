// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162fa40;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct String; } }
struct Unk_1570910_Self_10;
struct nn::nex::ByteStream {
    void Unk_15c8aa0(u64);
    u64 _0[0x2];
    Unk_1570910_Self_10* field_10;
    u8 _18[0x51];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_69, 0x69);
struct Unk_1570910_Arg1 {
    u8 _0[0x9];
    u8 field_9;
    u8 _a[0x6];
    u8 field_10[0x28];
    u8 field_38[0x4];
    u8 field_3c[0x4];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1570910_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1570910_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1570910_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1570910_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1570910_Arg1, field_40, 0x40);
struct Unk_1570910_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1570910_Self_10, field_18, 0x18);
void Unk_1630760_write(nn::nex::ByteStream*, const Unk_162fa40&);
void Unk_15c8ad0(void*, u64, u64);
void Unk_162cec0_write(nn::nex::ByteStream*, const nn::nex::String&);

// 0x7101570910
void Unk_1570910(void* a0, void* a1) {
    Unk_1570910_Arg1* p1_ = static_cast<Unk_1570910_Arg1*>(a1);
    Unk_1630760_write(static_cast<nn::nex::ByteStream*>(a0), *reinterpret_cast<Unk_162fa40*>(p1_));
    u8 v0 = static_cast<nn::nex::ByteStream*>(a0)->field_69;
    u64 v1;
    if (v0 != 0) {
        v1 = 0;
    } else {
        u8 v2 = p1_->field_9;
        u8 l0;
        l0 = v2;
        u8 l1;
        l1 = 0;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(v2 == 0 ? &l0 : &l1), 1);
        u64 v3 = static_cast<nn::nex::ByteStream*>(a0)->field_10->field_18;
        u32 l2;
        l2 = 0;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(&l2), 4);
        v1 = v3;
    }
    Unk_162cec0_write(static_cast<nn::nex::ByteStream*>(a0), *reinterpret_cast<nn::nex::String*>(p1_->field_10));
    Unk_15c8ad0(a0, reinterpret_cast<u64>(p1_->field_38), 4);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(p1_->field_3c), 1);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(p1_->field_40), 4);
    if (v0 != 0) {
        return;
    }
    u64 v4 = static_cast<nn::nex::ByteStream*>(a0)->field_10->field_18;
    static_cast<nn::nex::ByteStream*>(a0)->Unk_15c8aa0(v1);
    u32 l3;
    l3 = static_cast<u32>(v4 - v1) - 4;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l3), 4);
    static_cast<nn::nex::ByteStream*>(a0)->Unk_15c8aa0(v4);
}
