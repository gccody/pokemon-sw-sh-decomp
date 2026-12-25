// Scope: common
#include <string.h>
#include <types.h>
namespace nn {
namespace time {
struct StandardSteadyClock {
    static u64 now();
};
}  // namespace time
}  // namespace nn
struct Unk_1078340_Data {
    u64 words[5];
};
struct Unk_1078340_Self {
    u32 field_0;
    u8 _4[0xc];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x4f];
    bool field_e0;
    u8 _e1[0xaf];
    bool field_190;
    u8 _191[0x4f];
    bool field_1e0;
    u8 _1e1[0x7];
    u8 field_1e8[0x28];
    bool field_210;
    u8 _211[0x7];
    bool field_218;
    u8 _219[0x7];
    u64 field_220;
    u64 field_228;
    u32 field_230;
};

// 0x7101078340
void Unk_1078340(void* a0, u32 a1, void* a2) {
    Unk_1078340_Self* self = static_cast<Unk_1078340_Self*>(a0);
    self->field_0 = a1;
    self->field_10 = false;
    self->field_18 = false;
    self->field_28 = false;
    self->field_4c = false;
    self->field_60 = false;
    self->field_90 = false;
    self->field_e0 = false;
    self->field_190 = false;
    self->field_1e0 = false;
    self->field_210 = false;
    self->field_218 = false;
    memset(&self->field_220, 0, 0x14);
    memmove(self->field_1e8, a2, sizeof(self->field_1e8));
    self->field_1e0 = true;
    self->field_220 = nn::time::StandardSteadyClock::now();
}
