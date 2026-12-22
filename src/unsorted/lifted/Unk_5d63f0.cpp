// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cf940;
struct Unk_5d7150;
template <typename>
struct Unk_2771620_Allocator;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
    Unk_23994d8();
    u8 _60[0x2a0];
};
struct Unk_2399880;
struct Unk_23997c8 : Unk_23994d8 {
    ~Unk_23997c8();
    Unk_23997c8(u64, void*);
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
    u8 field_378;
    u8 _379[0x3];
    u32 field_37c;
    u64 field_380;
};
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
struct Unk_5d63f0_Arg2 {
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
    void vf7();
    u8 _0[0x8];
    Unk_5d63f0_Arg2* field_8;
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
struct Unk_5d63f0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_5d7150*, Unk_2771620_Allocator<Unk_5d7150*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_5d6850_Self {
    u8 _0[0x300];
    u8 field_300[0x8];
    u64* field_308;
    u64* field_310;
    u64 field_318;
    u8 _320[0x10];
    u8 field_330[0x20];
    u8 field_350[0x8];
    Unk_2399880* field_358;
    u8 _360[0x20];
    u64 field_380;
};
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_5d6850_Self, field_380, 0x380);
struct Unk_5d80c0_Self_50;
struct Unk_5d80c0_Self_58;
struct Unk_5d80c0_Self_60;
struct Unk_5d80c0_Self_68;
struct Unk_5d80c0_Self_70;
struct Unk_23999e8_0 {
    virtual ~Unk_23999e8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23999e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23999e8 : Unk_23999e8_0, Unk_23999e8_48 {
    ~Unk_23999e8();
    static void operator delete(void*) {}
    Unk_5d80c0_Self_50* field_50;
    Unk_5d80c0_Self_58* field_58;
    Unk_5d80c0_Self_60* field_60;
    Unk_5d80c0_Self_68* field_68;
    Unk_5d80c0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23999e8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23999e8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23999e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23999e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23999e8, field_70, 0x70);
struct Unk_5d80c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d80c0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d80c0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d80c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d80c0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5d80c0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d80c0_Self_70, field_48, 0x48);
struct Unk_5d80c0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d80c0_Self_68, field_48, 0x48);
struct Unk_5d80c0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d80c0_Self_60, field_48, 0x48);
struct Unk_5d80c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d80c0_Self_58, field_48, 0x48);
struct Unk_5d80c0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d80c0_Self_50, field_48, 0x48);
struct Unk_5d84c0_Self_50;
struct Unk_5d84c0_Self {
    u8 _0[0x50];
    Unk_5d84c0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_5d84c0_Self, field_50, 0x50);
struct Unk_5d84c0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5d84c0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d84c0_Self_50, field_48, 0x48);
struct Unk_2399a38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_2399a38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_2399a38 : Unk_2399a38_0, Unk_2399a38_48 {
    void vf0();
    Unk_2399a38() {}
};
struct Unk_5dd1b0_Self_58;
struct Unk_5dd1b0_Self_68;
struct Unk_5dd1b0_Self_f8;
struct Unk_5dd1b0_Self_100;
struct Unk_5dd1b0_Self_108;
struct Unk_5dd1b0_Self_110;
struct Unk_5dd1b0_Self {
    u8 _0[0x58];
    Unk_5dd1b0_Self_58* field_58;
    u8 _60[0x8];
    Unk_5dd1b0_Self_68* field_68;
    u8 _70[0x88];
    Unk_5dd1b0_Self_f8* field_f8;
    Unk_5dd1b0_Self_100* field_100;
    Unk_5dd1b0_Self_108* field_108;
    Unk_5dd1b0_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self, field_110, 0x110);
struct Unk_5dd1b0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5dd1b0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5dd1b0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5dd1b0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5dd1b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5dd1b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5dd1b0_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_110, field_48, 0x48);
struct Unk_5dd1b0_Self_108 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_108, field_48, 0x48);
struct Unk_5dd1b0_Self_100 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_100, field_48, 0x48);
struct Unk_5dd1b0_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_f8, field_48, 0x48);
struct Unk_5dd1b0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_68, field_48, 0x48);
struct Unk_5dd1b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_58, field_48, 0x48);
struct Unk_2399e38_0 {
    virtual ~Unk_2399e38_0();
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
    u8 _8[0x40];
};
struct Unk_2399e38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399e38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399e38 : Unk_2399e38_0, Unk_2399e38_48, Unk_2399e38_50 {
    ~Unk_2399e38();
    Unk_2399e38() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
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
bool Unk_5d0f40(const Unk_23994d8*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void SignalConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn

// 0x71005d63f0
Unk_23997c8::Unk_23997c8(u64 a0, void* a1) : Unk_23994d8() {
    Unk_5d63f0_Arg2* p2_ = static_cast<Unk_5d63f0_Arg2*>(a1);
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
    field_370 = a0;
    field_378 = 1;
    field_37c = 0;
    field_380 = 0;
    Unk_5cf940_setField90(
        reinterpret_cast<Unk_5cf940*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620})), 0);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x36c) = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r2->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v4] = reinterpret_cast<u64>(p2_);
    ++r2->field_80;
    Unk_2399880* r3 = p2_->vf2(0x88, 8);
    if (r3 == nullptr) {
        p2_->vf23();
    }
    new (r3) Unk_2399880(static_cast<nn::os::EventClearMode>(0), false);
    r3->field_8 = p2_;
    r3->field_10 = r3;
    r3->field_18 = 0x88;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_5d63f0_Self_358_48*>(&r3->field_48)->vf2();
    }
    Unk_2399880* p0 = field_358;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d63f0_Self_358_48*>(&p0->field_48)->vf3();
        field_358 = nullptr;
    }
    field_358 = r3;
}

// 0x71005d6850
bool Unk_5d6850(void* a0, u64 a1) {
    Unk_5d6850_Self* self = static_cast<Unk_5d6850_Self*>(a0);
    u64 l0;
    l0 = a1;
    void* p3;
    if (Unk_5d0f40(reinterpret_cast<const Unk_23994d8*>(self))) {
        u64 v0 = self->field_380;
        if (v0 != 0) {
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_330));
            u64* p0 = self->field_308;
            u64* p1 = self->field_310;
            if (p0 != p1) {
                u64 v1 = self->field_318;
                u32 v2 = Unk_2771620;
                Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
                u64 v3 = r0->field_80;
                if (v3 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r0)[v3] = v1;
                u64 v4 = r0->field_80;
                r0->field_80 = v4 + 1;
                u64 v5 = l0;
                *p0 = v5;
                u64 v6 = r0->field_80;
                r0->field_80 = v6 - 1;
                u64* p2 = self->field_308;
                self->field_308 = p2 + 1;
                p3 = self->field_330;
            } else {
                reinterpret_cast<
                    std::__1::vector<Unk_5d7150*, Unk_2771620_Allocator<Unk_5d7150*>>*>(
                    self->field_300)
                    ->__push_back_slow_path<Unk_5d7150* const&>(
                        *reinterpret_cast<Unk_5d7150* const*>(&l0));
                p3 = self->field_330;
            }
            nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(p3));
            return true;
        }
        self->field_380 = a1;
        return false;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_330));
    u64* p4 = self->field_308;
    u64* p5 = self->field_310;
    if (p4 != p5) {
        u64 v7 = self->field_318;
        u32 v8 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v8});
        u64 v9 = r1->field_80;
        if (v9 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v9] = v7;
        u64 v10 = r1->field_80;
        r1->field_80 = v10 + 1;
        u64 v11 = l0;
        *p4 = v11;
        u64 v12 = r1->field_80;
        r1->field_80 = v12 - 1;
        u64* p6 = self->field_308;
        self->field_308 = p6 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_5d7150*, Unk_2771620_Allocator<Unk_5d7150*>>*>(
            self->field_300)
            ->__push_back_slow_path<Unk_5d7150* const&>(*reinterpret_cast<Unk_5d7150* const*>(&l0));
    }
    Unk_2399880* p7 = self->field_358;
    p7->vf7();
    nn::os::SignalConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(self->field_350));
    p3 = self->field_330;
    nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(p3));
    return true;
}

// 0x71005d80c0
Unk_23999e8::~Unk_23999e8() {
    Unk_5d80c0_Self_70* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d80c0_Self_70_48*>(&p0->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_5d80c0_Self_68* p1 = field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5d80c0_Self_68_48*>(&p1->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_5d80c0_Self_60* p2 = field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5d80c0_Self_60_48*>(&p2->field_48)->vf3();
        field_60 = nullptr;
    }
    Unk_5d80c0_Self_58* p3 = field_58;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5d80c0_Self_58_48*>(&p3->field_48)->vf3();
        field_58 = nullptr;
    }
    Unk_5d80c0_Self_50* p4 = field_50;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5d80c0_Self_50_48*>(&p4->field_48)->vf3();
        field_50 = nullptr;
    }
}

// 0x71005d84c0
Unk_5d84c0_Self_50* Unk_5d84c0(void* a0) {
    Unk_5d84c0_Self* self = static_cast<Unk_5d84c0_Self*>(a0);
    new (self) Unk_2399a38;
    Unk_5d84c0_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5d84c0_Self_50_48*>(&p0->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_5d84c0_Self_50*>(r0);
    }
    return p0;
}

// 0x71005dd1b0
Unk_5dd1b0_Self_58* Unk_5dd1b0(void* a0) {
    Unk_5dd1b0_Self* self = static_cast<Unk_5dd1b0_Self*>(a0);
    new (self) Unk_2399e38;
    Unk_5dd1b0_Self_110* p0 = self->field_110;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5dd1b0_Self_110_48*>(&p0->field_48)->vf3();
        self->field_110 = nullptr;
    }
    Unk_5dd1b0_Self_108* p1 = self->field_108;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5dd1b0_Self_108_48*>(&p1->field_48)->vf3();
        self->field_108 = nullptr;
    }
    Unk_5dd1b0_Self_100* p2 = self->field_100;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5dd1b0_Self_100_48*>(&p2->field_48)->vf3();
        self->field_100 = nullptr;
    }
    Unk_5dd1b0_Self_f8* p3 = self->field_f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5dd1b0_Self_f8_48*>(&p3->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_5dd1b0_Self_68* p4 = self->field_68;
    new (self) Unk_2399bf0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_5dd1b0_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_5dd1b0_Self_58* p5 = self->field_58;
    new (self) Unk_23c1b18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5dd1b0_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_5dd1b0_Self_58*>(r0);
    }
    return p5;
}
