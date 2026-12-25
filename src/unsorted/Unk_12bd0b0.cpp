// Scope: common
#include <types.h>

struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_14ab2b0(u64, u64);
struct Unk_1f30178_Row {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
};
extern Unk_1f30178_Row Unk_1f30178[] __attribute__((visibility("hidden")));
struct Unk_12bd0b0_Self {
    u8 _0[0x100];
    u8 field_100[0x1b0];
    u64 field_2b0;
};

// 0x71012bd0b0
void Unk_12bd0b0(void* a0, u32 a1, u32 a2) {
    Unk_1f30178_Row& row = Unk_1f30178[static_cast<s32>(a1)];
    Unk_e83430_call(
        reinterpret_cast<const Unk_e83430*>(static_cast<Unk_12bd0b0_Self*>(a0)->field_100),
        a2 == 0 ? &row.field_30 : &row.field_38);
}

// 0x71012bd0e0
bool Unk_12bd0e0(void* a0, u32 a1, u32 a2) {
    u64 object = static_cast<Unk_12bd0b0_Self*>(a0)->field_2b0;
    if (object == 0)
        return true;
    Unk_1f30178_Row& row = Unk_1f30178[static_cast<s32>(a1)];
    return Unk_14ab2b0(object, reinterpret_cast<u64>(a2 == 0 ? &row.field_30 : &row.field_38));
}
