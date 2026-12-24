// Scope: common
#include <types.h>
struct Unk_aad500;
struct Unk_23c81e8 {
    void Unk_aa4680(u32, u32);
    u64 _0[0xbd];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
u32 Unk_aad500_getField80(const Unk_aad500*);

// 0x7100aa53b0
void Unk_aa53b0(void* a0) {
    switch (Unk_aad500_getField80(
        static_cast<const Unk_aad500*>(static_cast<Unk_23c81e8*>(a0)->field_5e8))) {
        case 0xd: {
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(0x11, 0);
            break;
        }
        default:
            return;
        case 0xe: {
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(0xe, 0);
            break;
        }
        case 0xf: {
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(0xf, 0);
            break;
        }
        case 0x10: {
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(0x10, 0);
            break;
        }
        case 0x11: {
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(0x12, 0);
            break;
        }
        case 0x12: {
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(0x13, 0);
            break;
        }
    }
}
