// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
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
struct Unk_5d6740_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_2399880;
struct Unk_5d6740_Self {
    u64 _0[0x66];
    u8 field_330[0x20];
    u8 field_350[0x8];
    Unk_2399880* field_358;
    u8 field_360[0x1c];
    u32 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_5d6740_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_5d6740_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_5d6740_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_5d6740_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_5d6740_Self, field_37c, 0x37c);
struct Unk_2399880 {
    void vf7();
};
struct Unk_5d67d0_Self {
    u64 _0[0x66];
    u8 field_330[0x20];
    u8 field_350[0x8];
    Unk_2399880* field_358;
    u8 _360[0x1c];
    u32 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_5d67d0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_5d67d0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_5d67d0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_5d67d0_Self, field_37c, 0x37c);
struct Unk_23994d8 {
    void vf9();
    u64 _0[0x66];
    u8 field_330[0x20];
    u8 field_350[0x8];
    Unk_2399880* field_358;
    u8 _360[0x1c];
    u32 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_37c, 0x37c);
struct Unk_5d99d0_Local48;
struct Unk_5d99d0_Local48_0;
struct Unk_5d99d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5d99d0_Local48 vf2();
    u8 _8[0xdc];
    u8 field_e4[0xc];
    u64 field_f0;
    u8 _f8[0x18];
    u8 field_110[0x8];
    Unk_5d99d0_Local48_0** field_118;
    Unk_5d99d0_Local48_0** field_120;
    u64 field_128;
    u8 _130[0x50];
    u8 field_180;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_180, 0x180);
struct Unk_5d99d0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d99d0_Arg1_0 {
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
    u8 _8[0x40];
    u8 field_48[0x20];
    Unk_5d99d0_Local48_0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Arg1_0, field_68, 0x68);
struct Unk_5d99d0_Local48 {
    Unk_5d99d0_Local48() {}
    Unk_5d99d0_Local48(const Unk_5d99d0_Local48&);
    Unk_5d99d0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Local48, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5d99d0_Local48_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Local48_0, field_48, 0x48);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void SignalConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d9ec0(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;

// 0x71005d6740
void Unk_5d6740(void* a0, void* a1) {
    Unk_5d6740_Self* self = static_cast<Unk_5d6740_Self*>(a0);
    Unk_5d6740_Arg1_0** p1_ = static_cast<Unk_5d6740_Arg1_0**>(a1);
    (*p1_)->vf7(self->field_360);
    u32 v0 = __atomic_load_n(&self->field_37c, __ATOMIC_ACQUIRE);
    if (v0 == 2) {
        return;
    }
    if (v0 == 0) {
        u32 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&self->field_37c, &c0, 2, false, __ATOMIC_ACQ_REL,
                                              __ATOMIC_ACQUIRE);
        if (b0) {
            return;
        }
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_330));
    self->field_358->vf7();
    nn::os::SignalConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(self->field_350));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_330));
}

// 0x71005d67d0
void Unk_5d67d0(void* a0) {
    Unk_5d67d0_Self* self = static_cast<Unk_5d67d0_Self*>(a0);
    u32 v0 = __atomic_load_n(&self->field_37c, __ATOMIC_ACQUIRE);
    if (v0 == 2) {
        return;
    }
    if (v0 == 0) {
        u32 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&self->field_37c, &c0, 2, false, __ATOMIC_ACQ_REL,
                                              __ATOMIC_ACQUIRE);
        if (b0) {
            return;
        }
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_330));
    self->field_358->vf7();
    nn::os::SignalConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(self->field_350));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_330));
}

// 0x71005d6d70
void Unk_5d6d70(void* a0) {
    static_cast<Unk_23994d8*>(a0)->vf9();
    u32 v0 = __atomic_load_n(&static_cast<Unk_23994d8*>(a0)->field_37c, __ATOMIC_ACQUIRE);
    if (v0 == 2) {
        return;
    }
    if (v0 == 0) {
        u32 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&static_cast<Unk_23994d8*>(a0)->field_37c, &c0, 2,
                                              false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (b0) {
            return;
        }
    }
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_330));
    static_cast<Unk_23994d8*>(a0)->field_358->vf7();
    nn::os::SignalConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(static_cast<Unk_23994d8*>(a0)->field_350));
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_330));
}

// 0x71005d99d0
void Unk_5d99d0(Unk_239a418* a0, const Unk_239a418_Ref<Unk_23c1b18>& a1) {
    Unk_5d99d0_Self* self = reinterpret_cast<Unk_5d99d0_Self*>(a0);
    Unk_5d99d0_Arg1_0* p0 =
        *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1));
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_f0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_5d99d0_Arg1_0* p1 =
        *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1));
    Unk_5d99d0_Local48 l0 = self->vf2();
    Unk_5d99d0_Local48_0* p2 = p1->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5d99d0_Local48_0_48*>(&p2->field_48)->vf3();
        p1->field_68 = nullptr;
    }
    Unk_5d99d0_Local48_0* p3 = l0.field_0;
    p1->field_68 = p3;
    Unk_5d99d0_Arg1_0* p4 =
        *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1));
    *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1)) =
        nullptr;
    l0.field_0 = p4 == nullptr ? nullptr : reinterpret_cast<Unk_5d99d0_Local48_0*>(p4->field_48);
    Unk_5d99d0_Local48_0** p5 = self->field_118;
    Unk_5d99d0_Local48_0** p6 = self->field_120;
    if (p5 < p6) {
        u64 v0 = self->field_128;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = v0;
        u64 v3 = r1->field_80;
        r1->field_80 = v3 + 1;
        Unk_5d99d0_Local48_0* p7 = l0.field_0;
        l0.field_0 = nullptr;
        *p5 = p7;
        u64 v4 = r1->field_80;
        r1->field_80 = v4 - 1;
        Unk_5d99d0_Local48_0** p8 = self->field_118;
        self->field_118 = p8 + 1;
    } else {
        Unk_5d9ec0(self->field_110, &l0);
    }
    Unk_5d99d0_Local48_0* p9 = l0.field_0;
    if (p9 != nullptr) {
        p9->vf3();
        l0.field_0 = nullptr;
    }
    self->field_180 = 1;
    __atomic_exchange_n(&*&self->field_f0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
    p0->vf11();
}
