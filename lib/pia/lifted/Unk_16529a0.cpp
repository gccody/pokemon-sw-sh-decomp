// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27f9cd8_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f9cd8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f9cd8_Data, field_8, 0x8);
struct Unk_27fb9c8_Data {
    u32 field_0;
    u8 _4[0x4];
    void** field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fb9c8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fb9c8_Data, field_8, 0x8);
void Unk_171a9d0(void*);
void Unk_1721fc0(void*);
void Unk_1721350_call(void*, void*);
extern u8 Unk_27f9db0;
extern Unk_27f9cd8_Data Unk_27f9cd8;
extern Unk_27fb9c8_Data Unk_27fb9c8;
extern void* Unk_27fc098;
extern u32 Unk_2456bb8;

// 0x71016529a0
bool Unk_16529a0(u64 a0, u32 a1) {
    if (Unk_27f9db0 != 0) {
        return false;
    }
    Unk_27f9cd8.field_0 = a0;
    Unk_27f9cd8.field_8 = static_cast<u64>(a1);
    Unk_171a9d0(&Unk_27f9cd8);
    void* p1;
    if (Unk_27fb9c8.field_0 != 0) {
        void* p0 = *Unk_27fb9c8.field_8;
        p1 = p0;
    } else {
        p1 = nullptr;
    }
    Unk_1721fc0(p1);
    Unk_1721350_call(Unk_27fc098, p1);
    Unk_2456bb8 = 0x19;
    Unk_27f9db0 = 1;
    return true;
}
