// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_c7df30;
struct Unk_c7df70;
struct Unk_c7df70_arg1;
struct Unk_c7dfa0;
struct Unk_c7dfa0_arg1;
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
struct Unk_c7dcb0_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c7dcb0_Arg1_8;
struct alignas(16) Unk_c7dcb0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_c7dcb0_Arg1_8* field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_28, 0x28);
struct Unk_c7dcb0_Self_8;
template <>
struct std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    Unk_c7dcb0_Self_8* field_8;
    Unk_c7dcb0_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
struct Unk_c7dcb0_Arg1 {
    u64 field_0;
    Unk_c7dcb0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Arg1, field_8, 0x8);
struct Unk_c7dcb0_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Arg1_8, field_48, 0x48);
struct alignas(16) Unk_c7dcb0_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Self_8, field_20, 0x20);
extern u32 Unk_2771620;
void Unk_c7de20(void*) __attribute__((visibility("hidden")));
void Unk_c7df30_call(Unk_c7df30*) __attribute__((visibility("hidden")));
void Unk_c7df70_call(const Unk_c7df70*, Unk_c7df70_arg1*) __attribute__((visibility("hidden")));
void Unk_c7dfa0_set(Unk_c7dfa0*, Unk_c7dfa0_arg1*) __attribute__((visibility("hidden")));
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

// 0x7100c7dcb0
void Unk_c7dcb0(void* a0, void* a1) {
    Unk_c7dcb0_Arg1* p1_ = static_cast<Unk_c7dcb0_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    Unk_c7dcb0_Arg1_8* p0 = p1_->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c7dcb0_Arg1_8_48*>(&p0->field_48)->vf2();
    }
    Unk_c7dcb0_Localc0 l0;
    void* p1 = &l0.field_20;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7de20));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7df30_call));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7df70_call));
    l0.field_20 = v0;
    l0.field_28 = p0;
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7dfa0_set));
    Unk_c7dcb0_Self_8* p2 =
        static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)->field_8;
    if (p2 < static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
                 ->field_10) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(
                static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
                    ->field_18));
            memset(p2, 0, 0x20);
            u64 v1 = l0.field_18;
            if (v1 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v1)(p1, p2->field_20);
                *reinterpret_cast<Unk_Block16<0x20>*>(p2) =
                    *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
                u64 v2 = l0.field_8;
                if (v2 != 0) {
                    memset(&l0, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v2)(p1);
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
        reinterpret_cast<void (*)(void*)>(v3)(p1);
    }
    __atomic_store_n(
        &static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
             ->field_30,
        1, __ATOMIC_RELEASE);
}
