// Scope: common
#include <types.h>
struct Unk_23ade98_Data {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_23ade98_Data, field_0, 0x0);
u32 Unk_7f7ae0_call(u16, u32);
extern Unk_23ade98_Data Unk_23ade98;

// 0x710084a070
bool Unk_84a070(void*, u32 a1, u8 a2, u8 a3) {
    if (static_cast<bool>(a2) || a3 == 5) {
        if (a2 <= 1 && a3 != 5) {
            Unk_23ade98_Data* p0 = &Unk_23ade98;
            for (u32 v0 = 0; v0 < 0x13; ++v0) {
                if (Unk_7f7ae0_call(static_cast<u16>(a1), p0[v0].field_0) != 0 &&
                    (static_cast<u32>(static_cast<u64>(0x7017f) >> v0) & 1 ||
                     static_cast<u32>(static_cast<u64>(0xfe80) >> v0) & 1)) {
                    return true;
                }
            }
            return false;
        }
        u32 r0 = Unk_7f7ae0_call(static_cast<u16>(a1), 0x1a);
        if (r0 == 0 && Unk_7f7ae0_call(static_cast<u16>(a1), 0x1b) == 0 &&
            Unk_7f7ae0_call(static_cast<u16>(a1), 0x1c) == 0 &&
            Unk_7f7ae0_call(static_cast<u16>(a1), 0x1d) == 0 &&
            Unk_7f7ae0_call(static_cast<u16>(a1), 0x1e) == 0 &&
            Unk_7f7ae0_call(static_cast<u16>(a1), 0x1f) == 0 &&
            Unk_7f7ae0_call(static_cast<u16>(a1), 0x20) == 0) {
            Unk_7f7ae0_call(static_cast<u16>(a1), 0x21);
            if (Unk_7f7ae0_call(static_cast<u16>(a1), 0x22) == 0) {
                Unk_7f7ae0_call(static_cast<u16>(a1), 0x26);
                Unk_7f7ae0_call(static_cast<u16>(a1), 0x27);
                Unk_7f7ae0_call(static_cast<u16>(a1), 0x28);
                Unk_7f7ae0_call(static_cast<u16>(a1), 0x29);
                Unk_7f7ae0_call(static_cast<u16>(a1), 0x2a);
                Unk_7f7ae0_call(static_cast<u16>(a1), 0x2b);
                Unk_7f7ae0_call(static_cast<u16>(a1), 0x2c);
                u32 r1 = Unk_7f7ae0_call(static_cast<u16>(a1), 0x2f);
                if (r1 == 0 && Unk_7f7ae0_call(static_cast<u16>(a1), 0x30) == 0) {
                    u32 v1 = Unk_7f7ae0_call(static_cast<u16>(a1), 0x31) != 0;
                    return v1 != 0;
                }
            }
        }
    }
    return true;
}
