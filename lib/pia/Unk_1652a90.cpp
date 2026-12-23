// Scope: common
#include <types.h>
namespace pead { template <typename> struct SafeStringBase; }
struct Unk_27fb9c8_Data {
    u32 field_0;
    u8 _4[0x4];
    void** field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fb9c8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fb9c8_Data, field_8, 0x8);
u64 Unk_1716870_call(void*, void*, void*, u64, bool);
extern const u64 Unk_1f3f240[] __attribute__((visibility("hidden")));
extern Unk_27fb9c8_Data Unk_27fb9c8;
extern u8 Unk_27f9ce8;

static inline s64 Unk_Index(s32 a0) {
    switch (a0) {
    case 2: return 0;
    case 3: return 14;
    case 4: return 19;
    case 5: return 2;
    case 6: return 15;
    case 7: return 1;
    case 8: return 17;
    case 9: return 18;
    case 10: return 5;
    case 11: return 20;
    case 12: return 21;
    case 13: return 22;
    case 14: return 3;
    case 15: return 6;
    case 16: return 11;
    case 17: return 23;
    case 18: return 10;
    case 19: return 12;
    case 20: return 24;
    case 21: return 4;
    case 22: return 16;
    case 23: return 7;
    case 24: return 8;
    case 25: return 9;
    case 26: return 13;
    default: return 25;
    }
}

// 0x7101652a90
void Unk_1652a90(s32 a0, u32 a1, const pead::SafeStringBase<char>& a2) {
    s64 i = Unk_Index(a0);
    void* p0 = Unk_27fb9c8.field_0 == 0 ? nullptr : *Unk_27fb9c8.field_8;
    reinterpret_cast<u64*>(&Unk_27f9ce8)[i] = Unk_1716870_call(reinterpret_cast<void*>(static_cast<u64>(a1)), const_cast<pead::SafeStringBase<char>*>(&a2), p0, 1, false);
}
