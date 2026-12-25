// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_136f5d0;
struct Unk_13a11f0;
struct Unk_17e9010_Result;
struct Unk_5f8760;
struct Unk_ce1730;
struct Unk_ce1770;
struct Unk_ce1770_arg1;
struct Unk_ce17a0;
struct Unk_ce17a0_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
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
template <>
struct std::__1::vector<Unk_5f8760, Unk_2771620_Allocator<Unk_5f8760>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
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
extern u32 Unk_2771620;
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
void SignalConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_eac9a0(void*);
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
void Unk_136f5d0_set(Unk_136f5d0*);
void Unk_1105bc0(u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_2777128_Data_0* Unk_2777128;
extern void* Unk_24ba5f8;
extern u64 Unk_24ba648;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7100ce0900
void Unk_ce0900(void* a0) {
    Unk_ce0900_Self* self = static_cast<Unk_ce0900_Self*>(a0);
    Unk_ce0900_Locald0 l0;
    u32 v0;
    Unk_2777128_Data_0_50* p0;
    Unk_ce0900_Locald0_28* r0;
    void* p1;
    Unk_2777128_Data_0_50_308* p2;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 v4;
    u64 v5;
    s64 v6;
    u64 v7;
    s64 v8;
    u64 v9;
    Unk_13a10f0* p3;
    Unk_24ba4e0_Data_0_298* p4;
    v0 = self->field_68;
    switch (v0) {
        case 3:
            break;
        case 2: {
        label0:;
            if (!Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_48))) {
                __atomic_fetch_add(&*&self->field_80, 1, __ATOMIC_ACQ_REL);
                p0 = Unk_2777128->field_50;
                r0 = Unk_New().Unk_ce0e10(p0->field_8);
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf2();
                }
                nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_330));
                p1 = &l0.field_20;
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
                p2 = p0->field_308;
                if (p2 < p0->field_310) {
                    {
                        Unk_2771620_Scope s0(reinterpret_cast<void*>(p0->field_318));
                        memset(p2, 0, 0x20);
                        v1 = l0.field_18;
                        if (v1 != 0) {
                            reinterpret_cast<void (*)(void*, void*)>(v1)(p1, p2->field_20);
                            *reinterpret_cast<Unk_Block16<0x20>*>(p2) =
                                *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
                            v2 = l0.field_8;
                            if (v2 != 0) {
                                memset(&l0, 0, 0x20);
                                reinterpret_cast<void (*)(void*)>(v2)(p1);
                            }
                        }
                    }
                    ++p0->field_308;
                } else {
                    reinterpret_cast<
                        std::__1::vector<Unk_5f8760, Unk_2771620_Allocator<Unk_5f8760>>*>(
                        p0->field_300)
                        ->__push_back_slow_path<Unk_5f8760>(
                            static_cast<Unk_5f8760&&>(*reinterpret_cast<Unk_5f8760*>(&l0)));
                }
                v3 = l0.field_8;
                if (v3 != 0) {
                    memset(&l0, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v3)(p1);
                }
                nn::os::SignalConditionVariable(
                    reinterpret_cast<nn::os::ConditionVariableType*>(p0->field_350));
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_330));
                if (r0 == nullptr) {
                    return;
                }
                reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf2();
                reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf3();
                reinterpret_cast<Unk_ce0900_Locald0_28_48*>(&r0->field_48)->vf3();
                return;
            }
            if (__atomic_load_n(&*&self->field_80, __ATOMIC_ACQUIRE) != 0) {
                return;
            }
            ++self->field_68;
            Unk_eac9a0(Unk_24ba5f8);
            if (self->field_84 != 0) {
            label1:;
                v4 = nn::os::ConvertToTimeSpan(
                         nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
                     self->field_70;
                v5 = v4 & 0xffffffff;
                v6 = static_cast<s64>(v4) >> 0x20;
                v7 = v6 * 0xd7b634db + (v5 * 0xd7b634db >> 0x20);
                v8 = v6 * 0x431bde82;
                v9 = v5 * 0x431bde82 + static_cast<u64>(static_cast<u32>(v7));
                if (static_cast<s64>(
                        (v8 + (static_cast<s64>(v7) >> 0x20) + (static_cast<s64>(v9) >> 0x20) >>
                         0x12) +
                        (v4 >> 0x3f)) < 0x3e8) {
                    return;
                }
                Unk_1105be0(Unk_24ba648, 0);
            label2:;
                p3 = self->field_48;
                self->field_48 = nullptr;
                if (p3 != nullptr) {
                    p3->~Unk_13a10f0();
                    self->field_50->vf3(p3, self->field_58, self->field_60);
                }
                self->field_68 = 0;
                return;
            }
            p4 = Unk_24ba4e0->field_298;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_298_48*>(&p4->field_48)->vf2();
            }
            Unk_136f5d0_set(reinterpret_cast<Unk_136f5d0*>(p4));
            if (p4 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_24ba4e0_Data_0_298_48*>(&p4->field_48)->vf3();
            break;
        }
        case 1:
            if (self->field_84 != 0) {
                Unk_1105bc0(Unk_24ba648, 0);
                self->field_70 = nn::os::ConvertToTimeSpan(
                    nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
            }
            __atomic_store_n(&self->field_80, 0, __ATOMIC_RELEASE);
            ++self->field_68;
            goto label0;
        default:
            return;
    }
    if (self->field_84 != 0) {
        goto label1;
    }
    goto label2;
}
