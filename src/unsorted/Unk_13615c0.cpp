// Scope: common
#include <types.h>
#include <new>
struct Unk_5c6450;
struct Unk_13615c0_tm;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
namespace nn {
namespace time {
struct ClockSnapshot {
    ClockSnapshot();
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
extern "C" Unk_13615c0_tm* localtime_r(const long*, Unk_13615c0_tm*);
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
        if (!nn::time::IsInitialized())
            nn::time::Initialize();
        memset(this, 0, 0x140);
        u64 now = Unk_5c63d0();
        u64 time = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&now));
        field_0 = 0x20180110;
        localtime_r(reinterpret_cast<const long*>(&time),
                    reinterpret_cast<Unk_13615c0_tm*>(field_8));
        field_48 = time;
        Unk_Snap();
    }
};
struct Unk_2432138 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2432138();
    Unk_2432138_Data field_60;
};
// 0x71013615c0
Unk_2432138::Unk_2432138() {
    field_60.Unk_Reset();
}
