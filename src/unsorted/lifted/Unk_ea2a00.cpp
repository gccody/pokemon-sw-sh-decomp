// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_ea2a00_Self_370;
struct Unk_ea2a00_Arg1;
struct Unk_ea2a00_Self {
    u64 _0[0xe];
    u8 field_70[0x80];
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x270];
    Unk_ea2a00_Self_370* field_370;
    Unk_ea2a00_Arg1* field_378;
    u64 field_380;
    u64 field_388;
    u8 field_390[0x4460];
    Unk_ea2a00_Arg1* field_47f0;
};
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_47f0, 0x47f0);
struct Unk_ea2a00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ea2a00_Self_370* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ea2a00_Self_370 {
    virtual void vf0();
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_38, 0x38);
struct Unk_23f5aa0 {
    virtual ~Unk_23f5aa0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    Unk_23f5aa0() {}
};
namespace nn {
namespace hid {
void InitializeNpad();
}
}  // namespace nn
void Unk_ea2b50(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_ea2b60(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_ea2ba0(u64, u32, void*);
void Unk_ea2ce0(u64, u32, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
class Unk_239a418_Allocator;
struct Unk_ea83b0 {
    void Unk_Init(Unk_239a418_Allocator* heap);
};
void Unk_ea2e20(void*);
extern u32 Unk_2771620;

// 0x7100ea2a00
void Unk_ea2a00(void* a0, void* a1) {
    Unk_ea2a00_Self* self = static_cast<Unk_ea2a00_Self*>(a0);
    Unk_ea2a00_Arg1* p1_ = static_cast<Unk_ea2a00_Arg1*>(a1);
    self->field_47f0 = p1_;
    nn::hid::InitializeNpad();
    self->field_f0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2b50));
    self->field_f8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2b60));
    Unk_ea2ba0(reinterpret_cast<u64>(self->field_70), 0, self->field_47f0);
    Unk_ea2ce0(reinterpret_cast<u64>(self->field_70), 1, self->field_47f0);
    Unk_ea2a00_Arg1* p0 = self->field_47f0;
    Unk_ea2a00_Self_370* r0 = p0->vf2(0x40, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) Unk_23f5aa0;
    r0->field_30 = 0;
    r0->field_38 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    r0->field_10 = 0;
    r0->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x8) = 0;
    r0->field_8 = 0x20;
    --r1->field_80;
    Unk_ea2a00_Self_370* p1 = self->field_370;
    self->field_370 = r0;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_378->vf3(p1, self->field_380, self->field_388);
    }
    self->field_380 = 0x40;
    self->field_378 = p0;
    self->field_388 = 8;
    reinterpret_cast<Unk_ea83b0*>(self->field_390)
        ->Unk_Init(reinterpret_cast<Unk_239a418_Allocator*>(a1));
    Unk_ea2e20(self);
}
