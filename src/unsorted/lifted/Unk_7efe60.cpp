// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_7efe60_Self {
    u32 _0[0xcf];
    u8 field_33c;
};
PKMN_OFFSET_ASSERT(Unk_7efe60_Self, field_33c, 0x33c);
struct Unk_7efe60_S0 {
    u8 _0[0x3];
    u8 field_3;
    u8 _4[0x18];
};
PKMN_OFFSET_ASSERT(Unk_7efe60_S0, field_3, 0x3);
struct Unk_23a7be8;
struct Unk_7f5210_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u64);
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_7f5210_Arg3* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_7f5210_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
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

// 0x71007efe60
u32 Unk_7efe60(void* a0) {
    Unk_7efe60_Self* self = static_cast<Unk_7efe60_Self*>(a0);
    u8 v0 = self->field_33c;
    if (static_cast<u64>(v0) == 0) {
        return 0;
    }
    u32 v1 = 0;
    for (u32 v2 = 0; v2 < v0; ++v2) {
        u8 v3 = reinterpret_cast<Unk_ItemsAt<Unk_7efe60_S0, 0x2d8>*>(self)->Unk_At(v2).field_3;
        v1 = (v3 & 0xf) != 0 ? v1 + 1 : v1;
    }
    return v1;
}

// 0x71007f5210
void Unk_7f5210(u64 a0, u32 a1, u64 a2, void* a3) {
    Unk_7f5210_Arg3* p3_ = static_cast<Unk_7f5210_Arg3*>(a3);
    if (a2 != 0) {
        Unk_23a7be8* r0;
        {
            Unk_2771620_Scope s0(p3_);
            r0 = p3_->vf2(0x90, 8);
            if (r0 == nullptr) {
                p3_->vf23();
            }
            new (r0) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p3_));
            r0->field_8 = p3_;
            r0->field_10 = r0;
            r0->field_18 = 0x90;
            r0->field_20 = 8;
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_7f5210_Result_48*>(&r0->field_48)->vf2();
        }
        Unk_23a7be8** p0 =
            &reinterpret_cast<Unk_ItemsAt<Unk_23a7be8*, 0x400>*>(reinterpret_cast<void*>(a0))
                 ->Unk_At(a1);
        Unk_23a7be8* p1 = *p0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_7f5210_Result_48*>(&p1->field_48)->vf3();
            *p0 = nullptr;
        }
        *p0 = r0;
        r0->vf13(a2);
    }
}
