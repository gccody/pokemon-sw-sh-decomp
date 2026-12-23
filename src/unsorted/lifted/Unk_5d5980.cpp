// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MultiWaitType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_5d5980_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_5d5980_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5d5980_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5d5980_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5d5980_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5d5980_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5d5980_Self, field_58, 0x58);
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
u64 Unk_65d700();
void Unk_5d5a00(void*, u64);
namespace nn {
namespace os {
void InitializeMultiWait(nn::os::MultiWaitType*);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71005d5980
void Unk_5d5980(void* a0, u32 a1) {
    Unk_5d5980_Self* self = static_cast<Unk_5d5980_Self*>(a0);
    void* p0;
    Unk_17e9010_Result* r0;
    u64 v0;
    u64 v1;
    u64 v2;
    u64 r1;
    u64 v3;
label0:;
    p0 = &self->field_30;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (r0 != nullptr) {
    label1:;
        v0 = r0->field_80;
        if (v0 != 0) {
        label2:;
            v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
        label3:;
            v2 = 0;
        }
    } else {
    label4:;
        v2 = 0;
    }
label5:;
    if (v2 == 0) {
    label6:;
        r1 = Unk_65d700();
        v3 = r1;
    } else {
    label7:;
        v3 = v2;
    }
label8:;
    self->field_48 = v3;
    self->field_50 = 0;
    self->field_58 = 0;
    Unk_5d5a00(p0, static_cast<s64>(static_cast<s32>(a1)));
    nn::os::InitializeMultiWait(reinterpret_cast<nn::os::MultiWaitType*>(self));
}
