// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace os { struct MutexType; } }
struct Unk_24df338_Data {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_8, 0x8);
struct Unk_3fb5a0_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3fb5a0_Self, field_58, 0x58);
struct Unk_3fc6d0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3fc6d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fc6d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fc6d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3fc6d0_Arg1, field_18, 0x18);
struct Unk_3fc6d0_Self_m20 {
    u8 _0[0x618];
    u32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_3fc6d0_Self_m20, field_618, 0x618);
struct Unk_3fc6d0_Self {
};
struct Unk_4006a0_Self {
    u8 _0[0x28];
    u8 field_28[0x88];
    u64 field_b0;
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_4006a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_4006a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_4006a0_Self, field_b8, 0xb8);
struct Unk_401280_Self {
};
struct Unk_23862c0 {
    virtual ~Unk_23862c0();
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
    Unk_23862c0() {}
};
void Unk_3faeb0(void*, u32, u32);
extern Unk_24df338_Data Unk_24df338;
void Unk_3047c0(s32, void*);
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" char* strncpy(char*, const char*, unsigned long);
extern u32 Unk_2385a38;
void Unk_3fb8f0(void*, bool, u64, u32, bool, s8, void*, f32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3fa180(void*);

// 0x71003f8ba0
void Unk_3f8ba0(u64 a0, u32 a1) {
    u32 v0 = Unk_24df338.field_8;
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    u32 v2 = v0;
    do {
        void* p0 = reinterpret_cast<void*>(static_cast<u64*>(Unk_24df338.field_0)[v1]);
        u32 v4;
        if (p0 != nullptr) {
            Unk_3faeb0(p0, reinterpret_cast<u64>(p0) == a0, a1);
            u32 v3 = Unk_24df338.field_8;
            v4 = v3;
        } else {
            v4 = v2;
        }
        v1 = v1 + 1;
        v2 = v4;
    } while (v1 < static_cast<u64>(v2));
}

// 0x71003fb5a0
u32 Unk_3fb5a0(void* a0, void* a1) {
    Unk_3fb5a0_Self* self = static_cast<Unk_3fb5a0_Self*>(a0);
    void* p0 = self->field_58;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_2385a38, p0);
    }
    if (a1 == nullptr) {
        return 1;
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    void* r1 = Unk_3045e0(Unk_2385a38, r0 + 1);
    self->field_58 = r1;
    if (r1 == nullptr) {
        return 0x34;
    }
    u64 r2 = strlen(static_cast<const char*>(a1));
    u64 v0 = r0 < r2 + 1 ? r0 : r2 + 1;
    strncpy(static_cast<char*>(r1), static_cast<const char*>(a1), v0);
    static_cast<u8*>(r1)[v0] = 0;
    return 1;
}

// 0x71003fbb80
void Unk_3fbb80(u64 a0, u64 a1, u32 a2, u32 a3, u32 a4, void* a5, f32 a6) {
    Unk_3fb8f0(reinterpret_cast<void*>(a0 - 0x70), false, a1, a2, a3 & 1, static_cast<s8>(a4), a5, a6);
}

// 0x71003fbbb0
void Unk_3fbbb0(void* a0, u64 a1, u32 a2, u32 a3, u32 a4, void* a5, f32 a6) {
    Unk_3fb8f0(a0, true, a1, a2, a3 & 1, static_cast<s8>(a4), a5, a6);
}

// 0x71003fc6d0
void Unk_3fc6d0(void* a0, void* a1) {
    Unk_3fc6d0_Self* self = static_cast<Unk_3fc6d0_Self*>(a0);
    Unk_3fc6d0_Arg1* p1_ = static_cast<Unk_3fc6d0_Arg1*>(a1);
    p1_->field_0 = (*reinterpret_cast<Unk_3fc6d0_Self_m20**>(reinterpret_cast<u8*>(self) - 0x20))->field_618;
    p1_->field_8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x18);
    p1_->field_10 = **reinterpret_cast<u64**>(reinterpret_cast<u8*>(self) - 0x50);
    p1_->field_18 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) - 0x7);
}

// 0x71004006a0
bool Unk_4006a0(void* a0) {
    Unk_4006a0_Self* self = static_cast<Unk_4006a0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    bool v0;
    if (self->field_b0 != 0) {
        v0 = false;
    } else {
        u8 v1 = self->field_b8;
        v0 = v1 == 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v0;
}

// 0x7100401280
void Unk_401280(void* a0) {
    Unk_401280_Self* self = static_cast<Unk_401280_Self*>(a0);
    new (self) Unk_23862c0;
    Unk_3fa180(self);
    operator delete(self);
}
