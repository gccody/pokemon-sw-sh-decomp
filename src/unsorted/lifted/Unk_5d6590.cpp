// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cf940;
namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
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
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    Unk_23994d8(u64);
};
struct Unk_2399880;
struct Unk_23997c8 : Unk_23994d8 {
    ~Unk_23997c8();
    Unk_23997c8(u32, u64, u64, void*);
    u8 field_60[0x2a0];
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u32 field_328;
    u8 _32c[0x4];
    u8 field_330[0x20];
    u8 field_350[0x8];
    Unk_2399880* field_358;
    u64 field_360;
    u64 field_368;
    u64 field_370;
    bool field_378;
    u8 _379[0x3];
    u32 field_37c;
    u64 field_380;
};
PKMN_OFFSET_ASSERT(Unk_23997c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_380, 0x380);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5d6590_Arg4 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399880* vf2(u64, u64);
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
struct Unk_2399880 {
    Unk_2399880(nn::os::EventClearMode, bool);
    u8 _0[0x8];
    Unk_5d6590_Arg4* field_8;
    Unk_2399880* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2399880, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399880, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399880, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399880, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399880, field_48, 0x48);
struct Unk_5d6590_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d8170_Self_50;
struct Unk_5d8170_Self_58;
struct Unk_5d8170_Self_60;
struct Unk_5d8170_Self_68;
struct Unk_5d8170_Self_70;
struct Unk_5d8170_Self {
    u8 _0[0x50];
    Unk_5d8170_Self_50* field_50;
    Unk_5d8170_Self_58* field_58;
    Unk_5d8170_Self_60* field_60;
    Unk_5d8170_Self_68* field_68;
    Unk_5d8170_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_5d8170_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5d8170_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5d8170_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5d8170_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5d8170_Self, field_70, 0x70);
struct Unk_5d8170_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d8170_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d8170_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d8170_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d8170_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5d8170_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d8170_Self_70, field_48, 0x48);
struct Unk_5d8170_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d8170_Self_68, field_48, 0x48);
struct Unk_5d8170_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d8170_Self_60, field_48, 0x48);
struct Unk_5d8170_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d8170_Self_58, field_48, 0x48);
struct Unk_5d8170_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d8170_Self_50, field_48, 0x48);
struct Unk_23999e8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23999e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23999e8 : Unk_23999e8_0, Unk_23999e8_48 {
    void vf0();
    Unk_23999e8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
void Unk_5cf940_setField90(Unk_5cf940*, u32);
extern u32 Unk_2771620;

// 0x71005d6590
Unk_23997c8::Unk_23997c8(u32 a0, u64 a1, u64 a2, void* a3) : Unk_23994d8(a2) {
    Unk_5d6590_Arg4* p4_ = static_cast<Unk_5d6590_Arg4*>(a3);
    field_310 = 0;
    field_308 = 0;
    field_300 = 0;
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
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_318 = v3;
    field_320 = 0;
    field_328 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_330), false, 0);
    nn::os::InitializeConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(field_350));
    field_368 = 0;
    field_360 = 0;
    field_358 = nullptr;
    field_370 = a1;
    field_378 = false;
    field_37c = 0;
    field_380 = 0;
    Unk_5cf940_setField90(reinterpret_cast<Unk_5cf940*>(field_60), a0);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x36c) = a0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r2->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v4] = reinterpret_cast<u64>(p4_);
    ++r2->field_80;
    Unk_2399880* r3 = p4_->vf2(0x88, 8);
    if (r3 == nullptr) {
        p4_->vf23();
    }
    new (r3) Unk_2399880(static_cast<nn::os::EventClearMode>(0), false);
    r3->field_8 = p4_;
    r3->field_10 = r3;
    r3->field_18 = 0x88;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_5d6590_Self_358_48*>(&r3->field_48)->vf2();
    }
    Unk_2399880* p0 = field_358;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d6590_Self_358_48*>(&p0->field_48)->vf3();
        field_358 = nullptr;
    }
    field_358 = r3;
}

// 0x71005d8170
Unk_5d8170_Self_50* Unk_5d8170(void* a0) {
    Unk_5d8170_Self* self = static_cast<Unk_5d8170_Self*>(a0);
    new (self) Unk_23999e8;
    Unk_5d8170_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d8170_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_5d8170_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5d8170_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_5d8170_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5d8170_Self_60_48*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_5d8170_Self_58* p3 = self->field_58;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5d8170_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_5d8170_Self_50* p4 = self->field_50;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5d8170_Self_50_48*>(&p4->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_5d8170_Self_50*>(r0);
    }
    return p4;
}
