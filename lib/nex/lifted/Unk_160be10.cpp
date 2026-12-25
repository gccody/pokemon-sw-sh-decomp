// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1618410;
struct Unk_16184b0;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ByteStream; } }
struct Unk_160be10_Local50_10;
struct nn::nex::ByteStream {
    ByteStream(nn::nex::Buffer*);
    ~ByteStream();
    ByteStream() {}
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_160be10_Local50_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_18, 0x18);
struct Unk_160be10_Arg2 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
    union { u8 field_30; struct { u8 field_30_0 : 2, : 1, field_30_3 : 5; }; };
};
PKMN_OFFSET_ASSERT(Unk_160be10_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_160be10_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_160be10_Arg2, field_30, 0x30);
struct Unk_160be10_Local50_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_160be10_Local50_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160be10_Local50_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_160be10_Local50_10, field_28, 0x28);
void Unk_16184b0_call(Unk_16184b0*, u32);
void Unk_1618410_call(Unk_1618410*, u16);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);

// 0x710160be10
void Unk_160be10(void* a0, void* a1, void* a2) {
    Unk_160be10_Arg2* p2_ = static_cast<Unk_160be10_Arg2*>(a2);
    nn::nex::ByteStream l0(static_cast<nn::nex::Buffer*>(a0));
    Unk_160be10_Local50_10* p0 = l0.field_10;
    u64 v0 = l0.field_18;
    u64 v1 = p0->field_18;
    u64 v2 = v1 - v0;
    u64 v3;
    u32 v4;
    u64 v5;
    if (v2 <= 3) {
        l0.field_8 = 1;
        v3 = v2;
        v4 = 0;
        v5 = v0;
    } else {
        u32 v6 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + v0);
        l0.field_18 = v0 + 4;
        v3 = v1 - (v0 + 4);
        v4 = v6;
        v5 = v0 + 4;
    }
    u32 v7;
    if (v3 <= 1) {
        l0.field_8 = 1;
        v7 = 0;
    } else {
        u16 v8 = *reinterpret_cast<u16*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + v5);
        l0.field_18 = v5 + 2;
        v7 = v8;
    }
    Unk_16184b0_call(static_cast<Unk_16184b0*>(a1), v4);
    Unk_1618410_call(static_cast<Unk_1618410*>(a1), static_cast<u16>(v7));
    p2_->field_18 = 0;
    p2_->field_28 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p2_) + 0x31) = 0;
    p2_->field_30_0 = 0;
    p2_->field_30_3 = 0;
    Unk_160be10_Local50_10* p1 = l0.field_10;
    u64 v9 = p1->field_28;
    u64 v10 = p1->field_10;
    u64 v11 = p1->field_18;
    u8* v12 = static_cast<u8*>(reinterpret_cast<void*>(v10)) + v9;
    u64 v13 = l0.field_18;
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(p2_), v12 + v13, v11 - v13, static_cast<u64>(-1));
}
