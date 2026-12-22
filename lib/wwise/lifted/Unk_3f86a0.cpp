// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3045e0_Result {
    Unk_3045e0_Result* field_0;
    u8 field_8[0x28];
    u32 field_30;
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_34, 0x34);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" unsigned long strlen(const char*);
extern "C" char* strncpy(char*, const char*, unsigned long);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385a38;

// 0x71003f86a0
Unk_3045e0_Result* Unk_3f86a0(void* a0, void* a1, u32 a2) {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0x38);
    if (r0 == nullptr) {
        return nullptr;
    }
    s32 v0 = r0->field_34 | 1;
    r0->field_34 = v0;
    u8 v1 = r0->field_34;
    r0->field_30 = a2;
    if (a1 != nullptr) {
        r0->field_34 = v1 | 3;
        memcpy(r0->field_8, static_cast<const void*>(a1), 0x24);
    } else {
        r0->field_34 = v0 & -3;
    }
    u64 r1 = strlen(static_cast<const char*>(a0));
    Unk_3045e0_Result* r2 = Unk_3045e0(Unk_2385a38, r1 + 1);
    r0->field_0 = r2;
    if (r2 != nullptr) {
        u64 r3 = strlen(static_cast<const char*>(a0));
        u64 v2 = r1 < r3 + 1 ? r1 : r3 + 1;
        strncpy(reinterpret_cast<char*>(r2), static_cast<const char*>(a0), v2);
        reinterpret_cast<u8*>(r2)[v2] = 0;
        return r0;
    }
    Unk_3047c0(Unk_2385a38, r0);
    return nullptr;
}
