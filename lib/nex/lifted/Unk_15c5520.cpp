// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ChecksumAlgorithm; } }
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_15c5520_Locald8 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_15c5520_Locald8, field_7, 0x7);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
void Unk_15c3ee0(u64, void*, u64, u64);
extern "C" unsigned long strlen(const char*);
bool Unk_15c4ff0(void*, u64, void*, u32, void*, u32, u64, u32);
void Unk_15b9390(void*);
extern u64 Unk_244f8e0 __attribute__((visibility("hidden")));

// 0x71015c5520
bool Unk_15c5520(void* a0, nn::nex::ChecksumAlgorithm* a1, void* a2, u32 a3, u64 a4, u32 a5, void* a6, u32 a7) {
    nn::nex::Buffer l0;
    new (&l0) Unk_244dc08;
    __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
    l0.field_c = false;
    new (&l0) Unk_244f8e8;
    u64 v0 = Unk_244f8e0;
    l0.field_18 = 0;
    l0.field_20 = v0;
    l0.field_28 = 0;
    l0.field_30 = false;
    l0.field_10 = (&l0)->Unk_15c7e10(v0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x31) = 0;
    Unk_15c3ee0(reinterpret_cast<u64>(&l0), a2, strlen(static_cast<const char*>(a2)), static_cast<u64>(-1));
    nn::nex::Buffer l1;
    new (&l1) Unk_244dc08;
    __atomic_store_n(&l1.field_8, 1, __ATOMIC_RELEASE);
    u64 v1 = Unk_244f8e0;
    l1.field_c = false;
    new (&l1) Unk_244f8e8;
    l1.field_18 = 0;
    l1.field_20 = v1;
    l1.field_28 = 0;
    l1.field_30 = false;
    l1.field_10 = (&l1)->Unk_15c7e10(v1);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x31) = 0;
    if (a4 != 0 && a5 != 0) {
        Unk_15c5520_Locald8 l2;
        l2.field_0 = static_cast<u32>(a4);
        l2.field_1 = static_cast<u32>(a4 >> 8);
        l2.field_2 = static_cast<u32>(a4 >> 0x10);
        l2.field_3 = static_cast<u32>(a4 >> 0x18);
        l2.field_4 = static_cast<u32>(a4 >> 0x20);
        l2.field_5 = static_cast<u32>(a4 >> 0x28);
        l2.field_6 = static_cast<u32>(a4 >> 0x30);
        l2.field_7 = static_cast<u32>(a4 >> 0x38);
        Unk_15c3ee0(reinterpret_cast<u64>(&l1), &l2, 8, static_cast<u64>(-1));
    }
    bool r0 = Unk_15c4ff0(a0, reinterpret_cast<u64>(a1), &l0, a3, &l1, a5, reinterpret_cast<u64>(a6), a7);
    new (&l1) Unk_244f8e8;
    u64 v2 = l1.field_10;
    Unk_15b9390(reinterpret_cast<void*>(v2));
    u64 v3 = l0.field_10;
    new (&l0) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v3));
    return r0;
}
