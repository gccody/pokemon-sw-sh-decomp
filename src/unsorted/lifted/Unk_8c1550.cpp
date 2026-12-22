// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bab98;
struct Unk_8c1d30;
struct Unk_23bb228 {
    bool Unk_8c68b0() const;
    void Unk_8c6870();
    u8 _0[0xa8];
    void* field_a8;
    u8 _b0[0xc];
    u32 field_bc;
    u32 field_c0;
    u8 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_23bb228, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_c4, 0xc4);
void Unk_8c1610(void*);
bool Unk_8c1c10(Unk_23bab98*);
u32* Unk_8c1d30_getFieldacPtr(Unk_8c1d30*);

// 0x71008c1550
void Unk_8c1550(void* a0) {
    u32 v0 = static_cast<Unk_23bb228*>(a0)->field_c0;
    u32 v1;
    switch (v0) {
        case 0: {
            if (static_cast<Unk_23bb228*>(a0)->Unk_8c68b0()) {
                v1 = 3;
                break;
            }
            Unk_8c1610(a0);
            u32 v2 = static_cast<Unk_23bb228*>(a0)->field_c0;
            v1 = v2 + 1;
            break;
        }
        case 2:
            static_cast<Unk_23bb228*>(a0)->Unk_8c6870();
            static_cast<Unk_23bb228*>(a0)->field_c0 = 0;
            return;
        case 3:
            static_cast<Unk_23bb228*>(a0)->field_c4 = 1;
            return;
        case 1: {
            if (!Unk_8c1c10(static_cast<Unk_23bab98*>(static_cast<Unk_23bb228*>(a0)->field_a8))) {
                return;
            }
            u32 v3 = *Unk_8c1d30_getFieldacPtr(
                static_cast<Unk_8c1d30*>(static_cast<Unk_23bb228*>(a0)->field_a8));
            u32 v4 = static_cast<Unk_23bb228*>(a0)->field_bc;
            u32 v5 = static_cast<Unk_23bb228*>(a0)->field_c0;
            static_cast<Unk_23bb228*>(a0)->field_bc = v4 + v3;
            v1 = v5 + 1;
            break;
        }
        default: {
            v1 = 3;
            break;
        }
    }
    static_cast<Unk_23bb228*>(a0)->field_c0 = v1;
}
