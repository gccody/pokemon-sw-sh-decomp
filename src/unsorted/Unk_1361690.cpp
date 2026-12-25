// Scope: common
#include <types.h>
struct Unk_5c6450;
struct Unk_1361690_tm;
namespace nn {
namespace time {
struct ClockSnapshot {
    u64 _0[0x1a];
};
}  // namespace time
}  // namespace nn
namespace nn {
namespace time {
bool IsInitialized();
}
}  // namespace nn
namespace nn {
namespace time {
void Initialize();
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
u64 Unk_5c63d0();
u64 Unk_5c6450_getField0(const Unk_5c6450*);
extern "C" Unk_1361690_tm* localtime_r(const long*, Unk_1361690_tm*);
nn::time::ClockSnapshot Unk_5c6460();
extern "C" void* memcpy(void*, const void*, unsigned long);

struct Unk_2432138_Data {
    u32 field_0;
    u8 _4[4];
    u8 field_8[0x40];
    u64 field_48;
    u8 _50[0x10];
    nn::time::ClockSnapshot field_60;
    u8 _130[0x10];
    void Unk_Snap() { field_60 = Unk_5c6460(); }
    void Unk_Reset() {
        memset(this, 0, 0x140);
        u64 now = Unk_5c63d0();
        u64 time = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&now));
        field_0 = 0x20180110;
        localtime_r(reinterpret_cast<const long*>(&time),
                    reinterpret_cast<Unk_1361690_tm*>(field_8));
        field_48 = time;
        Unk_Snap();
    }
};
struct Unk_1361690_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x58];
    Unk_2432138_Data field_60;
};
// 0x7101361690
void Unk_1361690(void* a0) {
    Unk_1361690_Self* self = static_cast<Unk_1361690_Self*>(a0);
    if (!nn::time::IsInitialized())
        nn::time::Initialize();
    self->field_60.Unk_Reset();
    self->vf9();
}
