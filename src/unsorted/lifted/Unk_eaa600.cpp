// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace hid {
struct PalmaConnectionHandle;
}
}  // namespace nn
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct SystemEventType;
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
    void* field_8;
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
struct Unk_23f5c48;
struct Unk_23f5bf8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f5c48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f5c48, field_48, 0x48);
struct Unk_eaa380_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_eaa600_Self {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_eaa600_Self, field_50, 0x50);
struct Unk_eab310_Self_58 {
    u32 field_0;
    u8 _4[0x12c];
    u8 field_130[0x30];
    u8 field_160[0x8];
    u32 field_168;
};
PKMN_OFFSET_ASSERT(Unk_eab310_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eab310_Self_58, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_eab310_Self_58, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_eab310_Self_58, field_168, 0x168);
struct Unk_eab310_Self {
    u64 _0[0xb];
    Unk_eab310_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eab310_Self, field_58, 0x58);
struct Unk_23a0e68;
struct Unk_eabdb0_Self {
    Unk_23a0e68* field_0;
    Unk_23a0e68* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eabdb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eabdb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eabdb0_Self, field_10, 0x10);
struct Unk_eabdb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_eabdb0_Arg1* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_eabdb0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_eab5c0(void*, u64);
namespace nn {
namespace hid {
u32 GetPalmaConnectionHandle(nn::hid::PalmaConnectionHandle*, const u32&);
}
}  // namespace nn
namespace nn {
namespace hid {
u32 InitializePalma(const nn::hid::PalmaConnectionHandle&);
}
}  // namespace nn
namespace nn {
namespace hid {
u32 BindPalmaOperationCompleteEvent(const nn::hid::PalmaConnectionHandle&,
                                    nn::os::SystemEventType*,
                                    nn::os::EventClearMode);
}
}  // namespace nn

// 0x7100eaa600
bool Unk_eaa600(void* a0, void* a1) {
    Unk_eaa600_Self* self = static_cast<Unk_eaa600_Self*>(a0);
    return !Unk_eab5c0(self->field_50, reinterpret_cast<u64>(a1));
}

// 0x7100eab310
u32 Unk_eab310(void* a0, u32 a1) {
    Unk_eab310_Self* self = static_cast<Unk_eab310_Self*>(a0);
    Unk_eab310_Self_58* p0 = self->field_58;
    u32 l0;
    l0 = a1;
    if (p0->field_0 != static_cast<u32>(-1)) {
        return 0;
    }
    if (nn::hid::GetPalmaConnectionHandle(
            reinterpret_cast<nn::hid::PalmaConnectionHandle*>(p0->field_160), *&l0) != 0) {
        return 0x80000000;
    }
    if (nn::hid::InitializePalma(
            *reinterpret_cast<nn::hid::PalmaConnectionHandle*>(p0->field_160)) != 0) {
        return 0x80000000;
    }
    u32 r0 = nn::hid::BindPalmaOperationCompleteEvent(
        *reinterpret_cast<nn::hid::PalmaConnectionHandle*>(p0->field_160),
        reinterpret_cast<nn::os::SystemEventType*>(p0->field_130),
        static_cast<nn::os::EventClearMode>(0));
    if (r0 != 0) {
        return 0x80000000;
    }
    p0->field_0 = 1;
    p0->field_168 = l0;
    return r0;
}

// 0x7100eabdb0
u64 Unk_eabdb0(void* a0, void* a1) {
    Unk_eabdb0_Self* self = static_cast<Unk_eabdb0_Self*>(a0);
    Unk_eabdb0_Arg1* p1_ = static_cast<Unk_eabdb0_Arg1*>(a1);
    self->field_8 = nullptr;
    self->field_10 = 0;
    self->field_0 = nullptr;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a0e68* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23a0e68(0x400);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_eabdb0_Self_0_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p0 = self->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eabdb0_Self_0_48*>(&p0->field_48)->vf3();
        self->field_0 = nullptr;
    }
    self->field_0 = r1;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p1_);
    ++r2->field_80;
    Unk_23a0e68* r3 = p1_->vf2(0x80, 8);
    if (r3 == nullptr) {
        p1_->vf23();
    }
    new (r3) Unk_23a0e68(0x400);
    r3->field_8 = p1_;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_eabdb0_Self_0_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_8;
    u64 v2;
    if (p1 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_eabdb0_Self_0_48*>(&p1->field_48)->vf3();
        self->field_8 = nullptr;
        v2 = r4;
    } else {
        v2 = 0;
    }
    self->field_8 = r3;
    self->field_10 = 0xcbf29ce484222645;
    return v2;
}
