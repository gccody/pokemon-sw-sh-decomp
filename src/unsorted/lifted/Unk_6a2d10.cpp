// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_6a2d10_Self_50;
struct Unk_23994d8;
struct Unk_6a2d10_Self {
    u64 _0[0xa];
    Unk_6a2d10_Self_50* field_50;
    u8 _58[0x31];
    u8 field_89;
    u8 _8a[0xc36];
    u8 field_cc0[0x20];
    Unk_23994d8* field_ce0;
    s32 field_ce8;
};
PKMN_OFFSET_ASSERT(Unk_6a2d10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6a2d10_Self, field_89, 0x89);
PKMN_OFFSET_ASSERT(Unk_6a2d10_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_6a2d10_Self, field_ce0, 0xce0);
PKMN_OFFSET_ASSERT(Unk_6a2d10_Self, field_ce8, 0xce8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6a2d10_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23994d8* vf2(u64, u64);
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
struct Unk_6a2d10_Self_ce0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23994d8 {
    Unk_23994d8(u64);
    u64 _0[0x1];
    Unk_6a2d10_Self_50* field_8;
    Unk_23994d8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_6a2d10_Self_ce0_48 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
    u8 _2fb[0x5];
    struct {
        u64 field_300;
        u64 field_308;
        u64 field_310;
        u64 field_318;
    };
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2fa, 0x2fa);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_320, 0x320);
struct Unk_23f4118_0 {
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
    u8 _8[0x40];
};
struct Unk_23f4118_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23f4118_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23f4118 : Unk_23f4118_0, Unk_23f4118_48, Unk_23f4118_58 {
    void vf0();
    Unk_23f4118() {}
};
namespace nn {
namespace nifm {
u32 Initialize();
}
}  // namespace nn
namespace nn {
namespace nifm {
void SetLocalNetworkMode(bool);
}
}  // namespace nn
namespace nn {
namespace nifm {
bool IsNetworkAvailable();
}
}  // namespace nn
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
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_6a3570() __attribute__((visibility("hidden")));
void Unk_6a35b0_update() __attribute__((visibility("hidden")));
void Unk_6a35c0_update() __attribute__((visibility("hidden")));
void Unk_6a35d0_update() __attribute__((visibility("hidden")));
void Unk_5d0f90(void*, const void*, s32, s32);
extern u32 Unk_2771620;

// 0x71006a2d10
bool Unk_6a2d10(void* a0, bool a1) {
    Unk_6a2d10_Self* self = static_cast<Unk_6a2d10_Self*>(a0);
    if (nn::nifm::Initialize() == 0) {
        self->field_89 = 1;
        nn::nifm::SetLocalNetworkMode((a1 & 1) != 0);
    }
    if (self->field_89 == 0) {
        return false;
    }
    if (!nn::nifm::IsNetworkAvailable()) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
        Unk_23994d8* p0 = self->field_ce0;
        if (p0 != nullptr) {
            u32 v0 = __atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE);
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
            if (!(v0 & 1)) {
                return false;
            }
        } else {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
        }
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
        Unk_6a2d10_Self_50* p1 = self->field_50;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v1 = r0->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1);
        ++r0->field_80;
        Unk_23994d8* r1 = p1->vf2(0x380, 0x10);
        if (r1 == nullptr) {
            p1->vf23();
        }
        new (r1) Unk_23994d8(self->field_ce8);
        new (r1) Unk_23f4118;
        r1->field_8 = p1;
        Unk_6a2d10_Self_ce0_48* p2 = &r1->field_48;
        memset(&r1->field_310, 0, 0x10);
        memset(&r1->field_300, 0, 0x10);
        r1->field_10 = r1;
        r1->field_18 = 0x380;
        r1->field_20 = 0x10;
        --r0->field_80;
        if (r1 != nullptr) {
            p2->vf2();
        }
        Unk_23994d8* p3 = self->field_ce0;
        if (p3 != nullptr) {
            (&p3->field_48)->vf3();
            self->field_ce0 = nullptr;
        }
        self->field_ce0 = r1;
        u64 v2 = r1->field_308;
        if (v2 != 0) {
            void* p4 = r1->field_320;
            memset(&r1->field_300, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(p4);
        }
        r1->field_300 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a3570));
        r1->field_308 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a35b0_update));
        r1->field_310 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a35c0_update));
        r1->field_318 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a35d0_update));
        Unk_5d0f90(self->field_ce0, reinterpret_cast<const void*>("SubmitNetworkRequest"), -1,
                   0x10);
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
    }
    return true;
}
