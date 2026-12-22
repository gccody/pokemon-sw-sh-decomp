// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7c58b0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23ac230_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7e5f90_Self {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7e5f90_Self, field_60, 0x60);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_7cbb70(const Unk_7c2d80_Main*);
u32 Unk_7c58b0_get(const Unk_7c58b0*);

// 0x71007e5f90
void Unk_7e5f90(void* a0, u64, void* a2) {
    Unk_7e5f90_Self* self = static_cast<Unk_7e5f90_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    u32 r0 = Unk_7cbb70(static_cast<const Unk_7c2d80_Main*>(self->field_60));
    u32 v0;
    switch (Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(self->field_60))) {
        case 0: {
            if (r0 == 1) {
                v0 = 0x29;
                break;
            }
            if ((r0 | 2) == 2) {
                v0 = 0x2a;
                break;
            }
            v0 = r0 == 5 ? 0x2c : r0 == 7 ? 0x2b : 0x2d;
            break;
        }
        case 1: {
            v0 = 0x26;
            break;
        }
        case 2: {
            v0 = 0x27;
            break;
        }
        case 3: {
            v0 = 0x28;
            break;
        }
        default: {
            v0 = 0x2d;
            break;
        }
    }
    *p2_ = v0;
}
