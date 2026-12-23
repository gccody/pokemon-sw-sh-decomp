// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_6bb230;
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
template <>
struct std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_10f7a20_Self {
    u64 _0[0x63];
    u64* field_318;
    u64* field_320;
    u64* field_328;
    u64 field_330;
};
PKMN_OFFSET_ASSERT(Unk_10f7a20_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_10f7a20_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_10f7a20_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_10f7a20_Self, field_330, 0x330);
extern u32 Unk_2771620;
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

// 0x71010f7a20
void Unk_10f7a20(void* a0, u64 a1) {
    Unk_10f7a20_Self* self = static_cast<Unk_10f7a20_Self*>(a0);
    u64 l0;
    l0 = a1;
    if (a1 == 0) {
        return;
    }
    u64* p0 = self->field_320;
    u64* p1 = self->field_318;
    if (static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1)) >>
                         3) > 4) {
        return;
    }
    u64* p3;
    if (*p1 != a1 && p1 != p0) {
        u64* p2 = p1 + 1;
        for (;;) {
            if (p0 == p2) {
                if (self->field_328 != p0) {
                    {
                        Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_330));
                        *p0 = l0;
                    }
                    ++self->field_320;
                    return;
                }
                reinterpret_cast<
                    std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>>*>(
                    reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x318))
                    ->__push_back_slow_path<Unk_6bb230* const&>(
                        *reinterpret_cast<Unk_6bb230**>(&l0));
                return;
            }
            if (*p2 == a1) {
                break;
            }
            p2 = p2 + 1;
        }
        p3 = p2;
    } else {
        p3 = p1;
    }
    if (p3 != p0) {
        return;
    }
    if (self->field_328 != p0) {
        {
            Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_330));
            *p0 = l0;
        }
        ++self->field_320;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>>*>(
        reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x318))
        ->__push_back_slow_path<Unk_6bb230* const&>(*reinterpret_cast<Unk_6bb230**>(&l0));
}
