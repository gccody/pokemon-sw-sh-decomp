// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_6cd9d0;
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
struct Unk_1322aa0_Self_8;
template <>
struct std::__1::vector<Unk_6cd9d0, Unk_2771620_Allocator<Unk_6cd9d0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u32* field_0;
    u32* field_8;
    u32* field_10;
    Unk_1322aa0_Self_8* field_18;
    u64 field_20;
    u32 field_28;
};
struct Unk_1322aa0_Self {
    u64 _0[0x1];
    Unk_1322aa0_Self_8* field_8;
    u8 _10[0x41b78];
    std::__1::vector<Unk_6cd9d0, Unk_2771620_Allocator<Unk_6cd9d0>>* field_41b88;
    Unk_1322aa0_Self_8* field_41b90;
    u64 field_41b98;
    u64 field_41ba0;
};
PKMN_OFFSET_ASSERT(Unk_1322aa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1322aa0_Self, field_41b88, 0x41b88);
PKMN_OFFSET_ASSERT(Unk_1322aa0_Self, field_41b90, 0x41b90);
PKMN_OFFSET_ASSERT(Unk_1322aa0_Self, field_41b98, 0x41b98);
PKMN_OFFSET_ASSERT(Unk_1322aa0_Self, field_41ba0, 0x41ba0);
struct Unk_1322aa0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual std::__1::vector<Unk_6cd9d0, Unk_2771620_Allocator<Unk_6cd9d0>>* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_1322aa0_Arg1_0 {
    u32* field_0;
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1322aa0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1322aa0_Arg1_0, field_8, 0x8);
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

// 0x7101322aa0
void Unk_1322aa0(void* a0, void* a1) {
    Unk_1322aa0_Self* self = static_cast<Unk_1322aa0_Self*>(a0);
    Unk_1322aa0_Arg1_0** p1_ = static_cast<Unk_1322aa0_Arg1_0**>(a1);
    Unk_1322aa0_Self_8* p0 = self->field_8;
    std::__1::vector<Unk_6cd9d0, Unk_2771620_Allocator<Unk_6cd9d0>>* r0 = p0->vf2(0x30, 8);
    {
        Unk_2771620_Scope s0(p0);
        r0->field_0 = nullptr;
        r0->field_8 = nullptr;
        r0->field_10 = nullptr;
        r0->field_18 = p0;
        r0->field_20 = 0;
        r0->field_28 = 0;
    }
    std::__1::vector<Unk_6cd9d0, Unk_2771620_Allocator<Unk_6cd9d0>>* p1 = self->field_41b88;
    self->field_41b88 = r0;
    if (p1 != nullptr) {
        u32* p2 = p1->field_0;
        if (p2 != nullptr) {
            p1->field_8 = p2;
            p1->field_18->vf3(p2, reinterpret_cast<u64>(p1->field_10) - reinterpret_cast<u64>(p2),
                              4);
        }
        self->field_41b90->vf3(p1, self->field_41b98, self->field_41ba0);
    }
    *&self->field_41b90 = p0;
    *&self->field_41b98 = 0x30;
    *&self->field_41ba0 = 8;
    Unk_1322aa0_Arg1_0* p3 = *p1_;
    if (p3 == nullptr) {
        return;
    }
    u32* p4 = p3->field_0;
    u32* p5 = p3->field_8;
    if (p4 == p5) {
        return;
    }
    u32* p6 = p4;
    do {
        u32 l0;
        l0 = *p6;
        std::__1::vector<Unk_6cd9d0, Unk_2771620_Allocator<Unk_6cd9d0>>* p7 = *&self->field_41b88;
        u32* p8 = p7->field_8;
        if (p8 != p7->field_10) {
            {
                Unk_2771620_Scope s1(p7->field_18);
                *p8 = l0;
            }
            ++p7->field_8;
        } else {
            p7->__push_back_slow_path<const Unk_6cd9d0&>(*reinterpret_cast<Unk_6cd9d0*>(&l0));
        }
        p6 = p6 + 1;
    } while (p5 != p6);
}
