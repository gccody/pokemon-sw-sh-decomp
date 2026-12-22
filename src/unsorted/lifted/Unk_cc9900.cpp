// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_cc9900_Self_0;
struct Unk_cc9900_Self {
    Unk_cc9900_Self_0* field_0;
    Unk_cc9900_Self_0* field_8;
    Unk_cc9900_Self_0* field_10;
    Unk_cc9900_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cc9900_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc9900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc9900_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc9900_Self, field_18, 0x18);
struct Unk_cc9900_S0;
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

// 0x7100cc9900
void Unk_cc9900(void* a0, void* a1) {
    Unk_cc9900_Self* self = static_cast<Unk_cc9900_Self*>(a0);
    Unk_cc9900_Self* p1_ = static_cast<Unk_cc9900_Self*>(a1);
    Unk_cc9900_Self_0* p0 = self->field_0;
    Unk_cc9900_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        u64 v0 = 0;
        do {
            Unk_cc9900_Self_0* p2 = p1_->field_8;
            u64 v1;
            {
                Unk_2771620_Scope s0(self->field_18);
                Unk_cc9900_S0* p3 =
                    reinterpret_cast<Unk_cc9900_S0*>(reinterpret_cast<u8*>(p1) + v0);
                v1 = v0 - 0x68;
                *reinterpret_cast<Unk_Block<0x30>*>(reinterpret_cast<u8*>(p2) - 0x68) =
                    *reinterpret_cast<Unk_Block<0x30>*>(reinterpret_cast<u8*>(p3) - 0x68);
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) - 0x38) =
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x38);
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p2) - 0x34) =
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) - 0x34);
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) - 0x30) =
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x30);
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x2c) =
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x2c);
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x2b) =
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x2b);
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) - 0x28) =
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x28);
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) - 0x24) =
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x24);
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) - 0x20) =
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x20);
                u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18);
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x10) =
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x10);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x18) = v2;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x8) =
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8);
            }
            p1_->field_8 =
                reinterpret_cast<Unk_cc9900_Self_0*>(reinterpret_cast<u8*>(p1_->field_8) - 0x68);
            v0 = v1;
        } while (reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1) != v0);
    }
    Unk_cc9900_Self_0* p4 = self->field_0;
    self->field_0 = p1_->field_8;
    p1_->field_8 = p4;
    Unk_cc9900_Self_0* p5 = self->field_8;
    self->field_8 = p1_->field_10;
    p1_->field_10 = p5;
    Unk_cc9900_Self_0* p6 = self->field_10;
    self->field_10 = p1_->field_18;
    p1_->field_18 = p6;
    p1_->field_0 = p1_->field_8;
}
