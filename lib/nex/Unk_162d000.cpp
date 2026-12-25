// Scope: common
#include <types.h>
struct Unk_15bd7f0;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct String; } }
struct Unk_162d000_Self_10;
struct nn::nex::ByteStream {
    void Unk_15c8af0(void*, u64);
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_162d000_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_18, 0x18);
struct Unk_162d000_S2;
struct Unk_27f3748_Data {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f3748_Data, field_20, 0x20);
struct Unk_162d000_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_162d000_Arg1, field_18, 0x18);
struct Unk_162d000_Self_10 {
    u64 _0[0x2];
    u8* field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_162d000_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_162d000_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_162d000_Self_10, field_28, 0x28);
struct Unk_162d000_S0 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_162d000_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162d000_S0, field_1, 0x1);
struct Unk_162d000_S1 {
    u64 _0[0x2];
};
void Unk_15bca80(nn::nex::String*, u64);
void Unk_15bd660(void*, u64);
void* Unk_15bd7f0_get(const Unk_15bd7f0*);
void Unk_15bd7b0(void*, void*, u16, u32);
void Unk_15bd6d0(void*);
extern Unk_27f3748_Data Unk_27f3748;
extern u32 Unk_27f3550;

// 0x710162d000
bool Unk_162d000_read(nn::nex::ByteStream* a0, nn::nex::String& a1) {
    Unk_162d000_Self_10* p0 = a0->field_10;
    u64 v0 = a0->field_18;
    u64 v1 = p0->field_18;
    if (v1 - v0 <= 1) {
        a0->field_8 = 1;
        return true;
    }
    Unk_162d000_S0* p1 = reinterpret_cast<Unk_162d000_S0*>(p0->field_10 + p0->field_28 + v0);
    u8 v2 = p1->field_0;
    u8 v3 = p1->field_1;
    a0->field_18 = v0 + 2;
    u16 v4 = static_cast<u16>(v2 | v3 << 8);
    if (v1 - (v0 + 2) < v4) {
        a0->field_8 = 1;
        return false;
    }
    if (v4 != 0) {
        Unk_15bca80(&a1, v4);
        if (Unk_27f3748.field_20 == 0 && Unk_27f3550 != 0) {
            Unk_162d000_S1 l0;
            Unk_15bd660(&l0, v4 + 1);
            a0->Unk_15c8af0(Unk_15bd7f0_get(reinterpret_cast<const Unk_15bd7f0*>(&l0)), v4);
            Unk_15bd7b0(&l0, reinterpret_cast<Unk_162d000_Arg1*>(&a1)->field_18, v4, 0);
            Unk_15bd6d0(&l0);
        } else {
            a0->Unk_15c8af0(reinterpret_cast<Unk_162d000_Arg1*>(&a1)->field_18, v4);
            *reinterpret_cast<bool*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_162d000_S2*>(static_cast<u8*>(reinterpret_cast<Unk_162d000_Arg1*>(&a1)->field_18) + v4)) - 0x1) = false;
        }
    }
    return true;
}
