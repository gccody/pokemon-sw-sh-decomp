// Scope: common
#include <types.h>

struct Unk_3fb4a0_Hook {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3(s64* a1);
};
struct Unk_3fb4a0_Device {
    u8 _0[0x608];
    Unk_3fb4a0_Hook* field_608;
    u32 field_610;
};
struct Unk_3fb4a0_Self {
    u8 _0[0x50];
    Unk_3fb4a0_Device* field_50;
    u8 _58[8];
    u32 field_60;
    u8 _64[4];
    bool field_68;
    u8 _69[3];
    bool field_6c;

    void Unk_Stop() {
        field_68 = true;
        field_6c = false;
    }
};
// 0x71003fb4a0
u32 Unk_3fb4a0(Unk_3fb4a0_Self* self, Unk_3fb4a0_Device* device, s64* file, u32 a3) {
    self->field_50 = device;
    if (*file < 0) {
        self->Unk_Stop();
        return 0x1f;
    }
    u32 size = device->field_608->vf3(file);
    if (size == 0 || size > device->field_610 || device->field_610 % size != 0) {
        self->Unk_Stop();
        return 2;
    }
    self->field_60 = size;
    return 1;
}
