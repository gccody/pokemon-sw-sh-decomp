// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_1398430_Callable;
struct Unk_17e9010_Result;
struct Unk_ea2670;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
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
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_241c010 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241c010();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x8];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_241c010, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241c010, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241c010, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241c010, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241c010, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241c010, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241c010, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_241c010, field_a0, 0xa0);
template <>
struct std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>> {
    void reserve(u64);
};
struct Unk_116f770_Self_68;
struct Unk_116f770_Self {
    u64 _0[0xc];
    u64 field_60;
    Unk_116f770_Self_68* field_68;
    Unk_116f770_Self_68* field_70;
    u64 field_78;
    u8 _80[0x14];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_a0, 0xa0);
template <>
struct std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_116f770_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_116f770_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116f770_Arg1, field_20, 0x20);
struct Unk_116f770_Self_68 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_116f770_Self_68, field_20, 0x20);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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

// 0x710116f540
Unk_241c010::Unk_241c010() : Unk_239a418() {
    u64 v0 = field_8;
    field_60 = 0;
    field_70 = 0;
    field_88 = 0;
    field_78 = v0;
    field_68 = 0;
    field_80 = 0;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(field_94),
               static_cast<nn::os::EventClearMode>(1), false);
    field_a0 = 0;
    reinterpret_cast<
        std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>>*>(
        &field_60)
        ->reserve(0x20);
}

// 0x710116f770
void Unk_116f770(void* a0, void* a1) {
    Unk_116f770_Self* self = static_cast<Unk_116f770_Self*>(a0);
    Unk_116f770_Arg1* p1_ = static_cast<Unk_116f770_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_a0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_a0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(
            &self->field_60);
    u64 v0 = self->field_60;
    Unk_116f770_Self_68* p1 = self->field_68;
    Unk_116f770_Self_68* p2 = self->field_70;
    if (reinterpret_cast<u64>(p1) - v0 < reinterpret_cast<u64>(p2) - v0) {
        if (p1 != p2) {
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_78));
                memset(p1, 0, 0x20);
                u64 v1 = p1_->field_10;
                if (v1 != 0) {
                    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, p1->field_20);
                    *reinterpret_cast<Unk_Block<0x20>*>(p1) =
                        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
                }
            }
            ++self->field_68;
        } else {
            p0->__push_back_slow_path<const Unk_ea2670&>(*reinterpret_cast<Unk_ea2670*>(p1_));
        }
    }
    __atomic_exchange_n(&*&self->field_a0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
}
