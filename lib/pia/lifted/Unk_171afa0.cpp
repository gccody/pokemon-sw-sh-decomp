// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct TlsSlot {
    u32 _innerValue;
}; } }
struct Unk_27fbaec_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27fbaec_Data, field_78, 0x78);
struct Unk_27fba6c_Data {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fba6c_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fba6c_Data, field_8, 0x8);
namespace nn { namespace os { void SdkAllocateTlsSlot(nn::os::TlsSlot*, void (*)(u64)); }}
extern Unk_27fbaec_Data Unk_27fbaec;
extern u32 Unk_245ead8;
extern Unk_27fba6c_Data Unk_27fba6c;
extern u8 Unk_27fbb6c;

// 0x710171afa0
void Unk_171afa0() {
    Unk_27fbaec.field_0 = 0;
    Unk_27fbaec.field_8 = 0;
    Unk_27fbaec.field_10 = 0;
    Unk_27fbaec.field_18 = 0;
    Unk_27fbaec.field_20 = 0;
    Unk_27fbaec.field_28 = 0;
    Unk_27fbaec.field_30 = 0;
    Unk_27fbaec.field_38 = 0;
    Unk_27fbaec.field_40 = 0;
    Unk_27fbaec.field_48 = 0;
    Unk_27fbaec.field_50 = 0;
    Unk_27fbaec.field_58 = 0;
    Unk_27fbaec.field_60 = 0;
    Unk_27fbaec.field_68 = 0;
    Unk_245ead8 = 3;
    Unk_27fbaec.field_70 = 0;
    Unk_27fbaec.field_78 = 0;
    Unk_27fba6c.field_0 = 0x100000000;
    Unk_27fba6c.field_8 = 2;
    nn::os::SdkAllocateTlsSlot(reinterpret_cast<nn::os::TlsSlot*>(&Unk_27fbb6c), reinterpret_cast<void (*)(u64)>(0));
    u32 v0 = Unk_245ead8;
    if (v0 == 0) {
        return;
    }
    u32 v1 = 0;
    do {
        reinterpret_cast<u32*>(&Unk_27fbaec)[reinterpret_cast<u32*>(&Unk_27fba6c)[v1]] = v1;
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (static_cast<u64>(v0) != static_cast<u64>(v1));
}
