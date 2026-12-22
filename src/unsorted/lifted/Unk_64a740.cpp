// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace hid {
struct VibrationNode;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TimerEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23c1a68_0 {
    virtual ~Unk_23c1a68_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23c1a68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1a68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1a68 : Unk_23c1a68_0, Unk_23c1a68_48, Unk_23c1a68_50 {
    ~Unk_23c1a68();
    Unk_23c1a68();
    u8 _58[0x130];
};
struct Unk_239ea00 : Unk_23c1a68 {
    ~Unk_239ea00();
    Unk_239ea00(u64);
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u32 field_1b8;
    u8 _1bc[0x4];
    u8 field_1c0[0x50];
    u8 field_210[0x50];
    u8 field_260[0x50];
    u8 field_2b0[0x50];
    u8 field_300[0x50];
    u8 field_350[0x50];
    u8 field_3a0[0x50];
    u8 field_3f0[0x50];
    u8 field_440[0x50];
    u8 field_490[0x50];
    u8 field_4e0[0x50];
    u8 field_530[0x50];
    u8 field_580[0x50];
    u8 field_5d0[0x50];
    u8 field_620[0x50];
    u8 field_670[0x50];
    u8 field_6c0[0x50];
    u64 field_710;
    u64 field_718;
    u64 field_720;
    u64 field_728;
    u64 field_730;
    u32 field_738;
    u8 _73c[0x4];
    u8 field_740[0x48];
    u8 field_788[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239ea00, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_788, 0x788);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239eab0;
struct Unk_64b710_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239eab0* vf2(u64, u64);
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
struct Unk_239eab0 {
    Unk_239eab0(void*, void*);
    u8 _0[0x8];
    Unk_64b710_Arg1* field_8;
    Unk_239eab0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239eab0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239eab0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239eab0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239eab0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239eab0, field_48, 0x48);
struct Unk_64b710_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct nn::hid::VibrationNode {
    void Update();
};
struct Unk_65a610_Self {
    u8 _0[0x2f8];
    u8 field_2f8;
    u8 _2f9[0x7];
    u8 field_300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_65a610_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_65a610_Self, field_300, 0x300);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_620a50(void*);
void Unk_621100(void*);
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
namespace nn {
namespace os {
void WaitTimerEvent(nn::os::TimerEventType*);
}
}  // namespace nn
namespace nn {
namespace os {
nn::hid::VibrationNode* LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void StopTimerEvent(nn::os::TimerEventType*);
}
}  // namespace nn
extern u8 Unk_2777870 __attribute__((visibility("hidden")));

// 0x710064a740
Unk_239ea00::Unk_239ea00(u64) : Unk_23c1a68() {
    field_198 = 0;
    field_1a0 = 0;
    field_188 = 0;
    field_190 = 0;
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
    field_1a8 = v3;
    field_1b0 = 0;
    field_1b8 = 0;
    Unk_620a50(field_1c0);
    Unk_620a50(field_210);
    Unk_620a50(field_260);
    Unk_620a50(field_2b0);
    Unk_620a50(field_300);
    Unk_620a50(field_350);
    Unk_620a50(field_3a0);
    Unk_620a50(field_3f0);
    Unk_620a50(field_440);
    Unk_620a50(field_490);
    Unk_620a50(field_4e0);
    Unk_620a50(field_530);
    Unk_620a50(field_580);
    Unk_620a50(field_5d0);
    Unk_620a50(field_620);
    Unk_620a50(field_670);
    Unk_620a50(field_6c0);
    field_720 = 0;
    field_718 = 0;
    field_710 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_728 = v7;
    field_730 = 0;
    field_738 = 0;
    Unk_621100(field_740);
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_788), false, 0);
}

// 0x710064b710
Unk_239eab0* Unk_64b710(void* a0, void* a1, void* a2, void* a3) {
    Unk_64b710_Arg1* p1_ = static_cast<Unk_64b710_Arg1*>(a1);
    void** p3_ = static_cast<void**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239eab0* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239eab0(a2, *p3_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_64b710_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_239eab0* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239eab0* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64b710_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x710065a610
void Unk_65a610(void* a0) {
    Unk_65a610_Self* self = static_cast<Unk_65a610_Self*>(a0);
    nn::os::WaitTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(self->field_300));
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870))->Update();
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870));
    if (!(__atomic_load_n(&self->field_2f8, __ATOMIC_ACQUIRE) & 1)) {
        return;
    }
    nn::os::StopTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(self->field_300));
}
