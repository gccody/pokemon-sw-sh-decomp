// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_164da60;
namespace nn { namespace nex { struct ByteStream; } }
struct Unk_164d980_Self_10;
struct nn::nex::ByteStream {
    void Unk_15c8aa0(u64);
    u64 _0[0x2];
    Unk_164d980_Self_10* field_10;
    u8 _18[0x51];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_69, 0x69);
struct Unk_164d980_Arg1 {
    u64 _0[0xa];
    u8 field_50;
    u8 field_51[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164d980_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_164d980_Arg1, field_51, 0x51);
struct Unk_164d980_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_164d980_Self_10, field_18, 0x18);
void Unk_164da60_write(nn::nex::ByteStream*, const Unk_164da60&);
void Unk_15c8ca0_write(nn::nex::ByteStream*, const bool&);
void Unk_15c8ad0(void*, u64, u64);

// 0x710164d980
void Unk_164d980(void* a0, void* a1) {
    Unk_164d980_Arg1* p1_ = static_cast<Unk_164d980_Arg1*>(a1);
    u8 l0;
    u8 l1;
    u32 l2;
    u32 l3;
    u8 v0;
    u64 v1;
    u64 v2;
    label0:;
    Unk_164da60_write(static_cast<nn::nex::ByteStream*>(a0), *reinterpret_cast<Unk_164da60*>(p1_));
    if (static_cast<nn::nex::ByteStream*>(a0)->field_69 != 0) {
        label1:;
        Unk_15c8ca0_write(static_cast<nn::nex::ByteStream*>(a0), *reinterpret_cast<bool*>(p1_->field_51));
        label2:;
        return;
    }
    label3:;
    v0 = p1_->field_50;
    l0 = v0;
    l1 = 0;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(v0 == 0 ? &l0 : &l1), 1);
    v1 = static_cast<nn::nex::ByteStream*>(a0)->field_10->field_18;
    l2 = 0;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l2), 4);
    Unk_15c8ca0_write(static_cast<nn::nex::ByteStream*>(a0), *reinterpret_cast<bool*>(p1_->field_51));
    v2 = static_cast<nn::nex::ByteStream*>(a0)->field_10->field_18;
    static_cast<nn::nex::ByteStream*>(a0)->Unk_15c8aa0(v1);
    l3 = static_cast<u32>(v2 - v1) - 4;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l3), 4);
    static_cast<nn::nex::ByteStream*>(a0)->Unk_15c8aa0(v2);
    label4:;
}
