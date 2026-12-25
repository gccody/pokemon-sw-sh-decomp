// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_122c970;
struct Unk_122caf0;
struct Unk_122caf0_arg1;
struct Unk_17e9010_Result;
struct Unk_ea2670;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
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
struct alignas(16) Unk_122c050_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u8 _38[0x48];
};
PKMN_OFFSET_ASSERT(Unk_122c050_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122c050_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122c050_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122c050_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122c050_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_122c050_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_122c050_Localc0, field_30, 0x30);
struct Unk_122c050_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_122c050_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122c050_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122c050_Arg1, field_10, 0x10);
struct Unk_122c050_Self_8;
template <>
struct std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    Unk_122c050_Self_8* field_8;
    Unk_122c050_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
struct alignas(16) Unk_122c050_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_122c050_Self_8, field_20, 0x20);
extern u32 Unk_2771620;
void Unk_122c1c0(void*) __attribute__((visibility("hidden")));
void Unk_122c970_call(Unk_122c970*) __attribute__((visibility("hidden")));
void Unk_122caa0(void*, void*) __attribute__((visibility("hidden")));
void Unk_122caf0_set(Unk_122caf0*, Unk_122caf0_arg1*) __attribute__((visibility("hidden")));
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

// 0x710122c050
void Unk_122c050(void* a0, void* a1) {
    Unk_122c050_Arg1* p1_ = static_cast<Unk_122c050_Arg1*>(a1);
    Unk_122c050_Localc0 l0;
    void* p0 = &l0.field_20;
    l0.field_20 = p1_->field_0;
    u64 v0 = p1_->field_8;
    p1_->field_8 = 0;
    l0.field_28 = v0;
    l0.field_30 = p1_->field_10;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122c1c0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122c970_call));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122caa0));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122caf0_set));
    Unk_122c050_Self_8* p1 =
        static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)->field_8;
    if (p1 < static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
                 ->field_10) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(
                static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
                    ->field_18));
            memset(p1, 0, 0x20);
            u64 v1 = l0.field_18;
            if (v1 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v1)(p0, p1->field_20);
                *reinterpret_cast<Unk_Block16<0x20>*>(p1) =
                    *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
                u64 v2 = l0.field_8;
                if (v2 != 0) {
                    memset(&l0, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v2)(p0);
                }
            }
        }
        ++static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
              ->field_8;
    } else {
        static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
            ->__push_back_slow_path<Unk_ea2670>(
                static_cast<Unk_ea2670&&>(*reinterpret_cast<Unk_ea2670*>(&l0)));
    }
    u64 v3 = l0.field_8;
    if (v3 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p0);
    }
    __atomic_store_n(
        &static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
             ->field_30,
        1, __ATOMIC_RELEASE);
}
