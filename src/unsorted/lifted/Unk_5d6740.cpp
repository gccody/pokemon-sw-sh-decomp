// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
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
struct Unk_5d99d0_Local48 {
    Unk_5d99d0_Local48() {}
    Unk_5d99d0_Local48(const Unk_5d99d0_Local48&);
    Unk_5d99d0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Local48, field_0, 0x0);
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
