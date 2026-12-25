// Scope: common
#include <types.h>

struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
struct Unk_242d258_Row {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
extern Unk_242d258_Row Unk_242d258[];

// 0x71012d1fe0
void Unk_12d1fe0(void* a0, u32 a1, bool a2) {
    const Unk_242d258_Row& row = Unk_242d258[static_cast<s32>(a1)];
    u64 key = a2 ? row.field_10 : row.field_18;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(static_cast<u8*>(a0) + 0x100), &key);
}
