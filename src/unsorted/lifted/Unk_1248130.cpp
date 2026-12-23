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
struct Unk_2442e68;
struct Unk_1248130_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2442e68* vf2(u64, u64);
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
struct Unk_2442e68 {
    Unk_2442e68(Unk_239a418_Allocator*);
    u64 _0[0x6e];
    Unk_1248130_Self_8* field_370;
    Unk_2442e68* field_378;
    u64 field_380;
    u64 field_388;
    u8 _390[0x20];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_2442e68, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_3b0, 0x3b0);
struct Unk_1248130_Self_a0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1248130_Self {
    u64 _0[0x1];
    Unk_1248130_Self_8* field_8;
    u8 _10[0x90];
    Unk_2442e68* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1248130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1248130_Self, field_a0, 0xa0);
extern u32 Unk_2771620;
void Unk_14b9810(void*, bool);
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

// 0x7101248130
void Unk_1248130(void* a0) {
    Unk_1248130_Self* self = static_cast<Unk_1248130_Self*>(a0);
    Unk_1248130_Self_8* p0 = self->field_8;
    Unk_2442e68* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x3c0, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_2442e68(reinterpret_cast<Unk_239a418_Allocator*>(p0));
        r0->field_370 = p0;
        r0->field_378 = r0;
        r0->field_380 = 0x3c0;
        r0->field_388 = 0x10;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1248130_Self_a0_3b0*>(&r0->field_3b0)->vf2();
    }
    Unk_2442e68* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1248130_Self_a0_3b0*>(&p1->field_3b0)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r0;
    Unk_14b9810(r0, false);
}
