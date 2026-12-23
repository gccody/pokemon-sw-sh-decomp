// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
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
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23a2590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a2590 : Unk_236d378, Unk_23a2590_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_23a2590();
    u8 field_50[0x40];
    u64 field_90;
    u8 field_98[0xc08];
    u8 field_ca0[0x20];
    u8 field_cc0[0x20];
    u64 field_ce0;
    u32 field_ce8;
};
PKMN_OFFSET_ASSERT(Unk_23a2590, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2590, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a2590, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a2590, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_23a2590, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_23a2590, field_ce0, 0xce0);
PKMN_OFFSET_ASSERT(Unk_23a2590, field_ce8, 0xce8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
extern u8 Unk_2778cf8;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
    Unk_2778cf8 = 1;
}

// 0x71006a27f0
Unk_23a2590::Unk_23a2590() : Unk_236d378() {
    field_90 = 0;
    memset(field_ca0, 0, 0x20);
    memset(field_50, 0, 0x3a);
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_cc0), false, 0);
    field_ce0 = 0;
    void* p0 = field_98;
    field_ce8 = 0x8000;
    memset(p0, 0, 0xc08);
}
