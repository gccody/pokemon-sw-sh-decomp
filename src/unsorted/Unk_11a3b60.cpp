// Scope: common
#include <types.h>
struct Unk_241b640;
struct Unk_1f2da78_Data {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f2da78_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da78_Data, field_8, 0x8);
struct Unk_11a3b60_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a3b60_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a3b60_Return, field_8, 0x8);
bool Unk_116cc60(void*, u32);
void* Unk_11971b0(Unk_241b640*);
extern Unk_1f2da78_Data Unk_1f2da78;
extern Unk_1f2da78_Data Unk_1f2da68;

// 0x71011a3b60
Unk_11a3b60_Return Unk_11a3b60(void* a0) {
    bool r0 = Unk_116cc60(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 2);
    if (r0) {
        return *reinterpret_cast<Unk_11a3b60_Return*>(&Unk_1f2da78);
    }
    return *reinterpret_cast<Unk_11a3b60_Return*>(&Unk_1f2da68);
}
