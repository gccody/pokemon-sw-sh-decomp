// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_179c420_Resource;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u8 _10[0x38];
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
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_23a11d8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23a11d8();
    u8 field_60[0x3c0];
    u8 field_420[0xe0];
    u64 field_500;
    u64 field_508;
    u8 _510[0x20];
    u64 field_530;
    u8 _538[0x8];
    u64 field_540;
    u64 field_548;
    u64 field_550;
    u8 _558[0x8];
    u64 field_560;
    u64 field_568;
    u8 _570[0x20];
    u64 field_590;
    u8 _598[0x8];
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    u64 field_5b8;
    u32 field_5c0;
    u8 _5c4[0x4];
    u64 field_5c8;
    u64 field_5d0;
    u64 field_5d8;
    u32 field_5e0;
    u8 _5e4[0x4];
    u64 field_5e8;
    u32 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23a11d8, field_5f0, 0x5f0);
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_179ad20_T;
struct Unk_1791080_Device;
struct Unk_246a438;
void Unk_179be50(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_179ad20(Unk_179ad20_T*,
                 Unk_1791080_Device*,
                 u32,
                 void*,
                 size_t,
                 size_t,
                 Unk_246a438*,
                 f32);
void Unk_179c420(Unk_179c420_Resource*, void (*)(u64*, const void*, void*), void*);
void Unk_682130(void*, void*, void*);
void Unk_682210(void*, void*, void*, u64, void*, void*);
void Unk_6823c0(u64, u64, u64, u64, void*);
extern u32 Unk_2771620;
extern u8 Unk_2773708;
extern u64 Unk_27fd7a0;
extern u64 Unk_27fd7a8;
extern Unk_23a11d8* Unk_27fd7b0;

// 0x7100681fb0
Unk_23a11d8::Unk_23a11d8() : Unk_239a418() {
    Unk_179be50(field_60);
    new (reinterpret_cast<Unk_23f2df0_1e0*>(field_420)) Unk_23f2df0_1e0();
    u64 v0 = field_8;
    field_500 = v0;
    field_508 = 0x1fffffffffffffff;
    field_530 = 0;
    field_540 = 0;
    field_548 = 0;
    field_550 = 0;
    field_560 = v0;
    field_568 = 0x1fffffffffffffff;
    field_590 = 0;
    field_5a0 = 0;
    field_5a8 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r0 != nullptr) {
        u64 v1 = r0->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    u64 v4;
    if (v3 == 0) {
        u64 r1 = Unk_65d700();
        v4 = r1;
    } else {
        v4 = v3;
    }
    field_5b0 = v4;
    field_5b8 = 0;
    field_5c0 = 0;
    field_5c8 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v7;
    if (r2 != nullptr) {
        u64 v5 = r2->field_80;
        if (v5 != 0) {
            u64 v6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v5];
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    u64 v8;
    if (v7 == 0) {
        u64 r3 = Unk_65d700();
        v8 = r3;
    } else {
        v8 = v7;
    }
    field_5d0 = v8;
    field_5d8 = 0;
    field_5e0 = 0;
    field_5e8 = 0;
    field_5f0 = 0x3f800000;
    Unk_179ad20(reinterpret_cast<Unk_179ad20_T*>(field_60),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708), 0x400, nullptr, 0, 0, nullptr,
                0.0f);
    Unk_179c420(reinterpret_cast<Unk_179c420_Resource*>(field_60),
                reinterpret_cast<void (*)(u64*, const void*, void*)>(&Unk_682130), this);
    Unk_27fd7a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_682210));
    Unk_27fd7a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6823c0));
    Unk_27fd7b0 = this;
}
