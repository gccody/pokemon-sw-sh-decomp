// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_136f5d0;
struct Unk_13a11f0;
struct Unk_ce1730;
struct Unk_ce1770;
struct Unk_ce1770_arg1;
struct Unk_ce17a0;
struct Unk_ce17a0_arg1;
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
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct Unk_13a10f0;
struct Unk_ce0900_Self_50;
struct Unk_ce0900_Self {
    u64 _0[0x9];
    Unk_13a10f0* field_48;
    Unk_ce0900_Self_50* field_50;
    u64 field_58;
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u64 field_70;
    u8 _78[0x8];
    u32 field_80;
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ce0900_Self, field_84, 0x84);
struct Unk_24ba4e0_Data_0_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce0900_Locald0_28;
struct Unk_New {
    Unk_ce0900_Locald0_28* Unk_ce0e10(void*);
};
struct Unk_ce0900_Locald0_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct alignas(16) Unk_ce0900_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_ce0900_Self* field_20;
    Unk_ce0900_Locald0_28* field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_ce0900_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce0900_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ce0900_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ce0900_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ce0900_Locald0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ce0900_Locald0, field_28, 0x28);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2777128_Data_0_50_308;
struct Unk_2777128_Data_0_50 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2f0];
    u8 field_300[0x8];
    Unk_2777128_Data_0_50_308* field_308;
    Unk_2777128_Data_0_50_308* field_310;
    u64 field_318;
    u8 _320[0x10];
    u8 field_330[0x20];
    u8 field_350[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50, field_350, 0x350);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_ce0900_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_24ba4e0_Data_0_298;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x53];
    Unk_24ba4e0_Data_0_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_298, 0x298);
struct Unk_2777128_Data_0 {
    u64 _0[0xa];
    Unk_2777128_Data_0_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0, field_50, 0x50);
struct Unk_24ba4e0_Data_0_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_298, field_48, 0x48);
struct Unk_ce0900_Locald0_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce0900_Locald0_28, field_48, 0x48);
struct alignas(16) Unk_2777128_Data_0_50_308 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_2777128_Data_0_50_308, field_20, 0x20);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_1105be0(u64, u32);
void Unk_1105bc0(u64, u32);
bool Unk_13a11f0_check(const Unk_13a11f0*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_ce1660(void*) __attribute__((visibility("hidden")));
void Unk_ce1730_call(Unk_ce1730*) __attribute__((visibility("hidden")));
void Unk_ce1770_call(const Unk_ce1770*, Unk_ce1770_arg1*) __attribute__((visibility("hidden")));
void Unk_ce17a0_set(Unk_ce17a0*, Unk_ce17a0_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5f8760(void*, void*);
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
void Unk_eac9a0(void*);
void Unk_136f5d0_set(Unk_136f5d0*);
extern u64 Unk_24ba648;
extern Unk_2777128_Data_0* Unk_2777128;
extern u32 Unk_2771620;
extern void* Unk_24ba5f8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ce0900
void Unk_ce0900(void* a0) {
    Unk_ce0900_Self* self = static_cast<Unk_ce0900_Self*>(a0);
    Unk_ce0900_Locald0 l0;
    u32 v0;
    u8* p0;
    u64 v1;
    u64 v2;
    s64 v3;
    u64 v4;
    s64 v5;
    u64 v6;
    s64 v7;
    Unk_13a10f0* p1;
    u32* p2;
    Unk_2777128_Data_0_50* p3;
    Unk_ce0900_Locald0_28* r0;
    void* p4;
    Unk_2777128_Data_0_50_308* p5;
    u64 v8;
    Unk_17e9010_Result* r1;
    u64 v9;
    u64 v10;
    u64 v11;
    Unk_2777128_Data_0_50_308* p6;
    u64 v12;
    Unk_24ba4e0_Data_0_298* p7;
    v0 = self->field_68;
    if (v0 != 1) {
        if (v0 == 3) {
            p0 = &self->field_84;
        label0:;
            if (*p0 != 0) {
            label1:;
                v1 = nn::os::ConvertToTimeSpan(
                         nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
                     self->field_70;
                v2 = v1 & 0xffffffff;
                v3 = static_cast<s64>(v1) >> 0x20;
                v4 = v3 * 0xd7b634db + (v2 * 0xd7b634db >> 0x20);
                v5 = v3 * 0x431bde82;
                v6 = static_cast<u64>(static_cast<u32>(v4));
                v7 = static_cast<s64>(v2 * 0x431bde82 + v6) >> 0x20;
                if (static_cast<s64>((v5 + (static_cast<s64>(v4) >> 0x20) + v7 >> 0x12) +
                                     (v1 >> 0x3f)) < 0x3e8) {
                    return;
                }
                Unk_1105be0(Unk_24ba648, 0);
            }
            p1 = self->field_48;
            self->field_48 = nullptr;
            if (p1 != nullptr) {
                p1->~Unk_13a10f0();
                self->field_50->vf3(p1, self->field_58, self->field_60);
            }
            self->field_68 = 0;
            return;
        }
        if (v0 != 2) {
            return;
        }
        p2 = &self->field_80;
    } else {
        if (self->field_84 != 0) {
            Unk_1105bc0(Unk_24ba648, 0);
            self->field_70 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
        }
        __atomic_store_n(&self->field_80, 0, __ATOMIC_RELEASE);
        ++self->field_68;
        p2 = &self->field_80;
    }
    if (!Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_48))) {
        __atomic_fetch_add(&*p2, 1, __ATOMIC_ACQ_REL);
        p3 = Unk_2777128->field_50;
        r0 = Unk_New().Unk_ce0e10(p3->field_8);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf2();
        }
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_330));
        p4 = &l0.field_20;
        memset(&l0, 0, 0x20);
        l0.field_20 = self;
        l0.field_28 = r0;
        if (r0 != nullptr) {
            reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf2();
        }
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ce1660));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ce1730_call));
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ce1770_call));
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ce17a0_set));
        p5 = p3->field_308;
        if (p5 < p3->field_310) {
            v8 = p3->field_318;
            r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            v9 = r1->field_80;
            if (v9 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v9] = v8;
            ++r1->field_80;
            memset(p5, 0, 0x20);
            v10 = l0.field_18;
            if (v10 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v10)(p4, p5->field_20);
                *reinterpret_cast<Unk_Block16<0x20>*>(p5) =
                    *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
                v11 = l0.field_8;
                if (v11 != 0) {
                    memset(&l0, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v11)(p4);
                }
            }
            --r1->field_80;
            p6 = p3->field_308;
            p3->field_308 = p6 + 1;
        } else {
            Unk_5f8760(p3->field_300, &l0);
        }
        v12 = l0.field_8;
        if (v12 != 0) {
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v12)(p4);
        }
        nn::os::SignalConditionVariable(
            reinterpret_cast<nn::os::ConditionVariableType*>(p3->field_350));
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_330));
        if (r0 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf2();
        reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf3();
        reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf3();
        return;
    }
    if (__atomic_load_n(&*p2, __ATOMIC_ACQUIRE) != 0) {
        return;
    }
    ++self->field_68;
    Unk_eac9a0(Unk_24ba5f8);
    if (self->field_84 == 0) {
        p7 = Unk_24ba4e0->field_298;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_298_48*>(&p7->field_48)->vf2();
        }
        Unk_136f5d0_set(reinterpret_cast<Unk_136f5d0*>(p7));
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_298_48*>(&p7->field_48)->vf3();
            p0 = &self->field_84;
        } else {
            p0 = &self->field_84;
        }
        goto label0;
    }
    goto label1;
}
