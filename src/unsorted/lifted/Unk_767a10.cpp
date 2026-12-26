// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_67bdb0;
struct Unk_771270;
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
struct Unk_23a0e68;
struct Unk_767a10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_767a10_Arg1* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_767a10_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_767a10_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767a10_Self, field_98, 0x98);
extern u32 Unk_2771620;
void Unk_774050(void*);
bool Unk_771270_get(const Unk_771270*);
void Unk_77ac60(void*, u8);
void Unk_76bb10(void*, u64, u32);
u32 Unk_772950(void*);
void Unk_77bec0(void*, u64);
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_77adb0(void*, bool);
u32 Unk_771ff0(void*);
void Unk_76bc60(u32, u16);
u32 Unk_774690(void*);
u32 Unk_76bc80(u32);
void Unk_77d3c0(u64, u32);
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

// 0x7100767a10
void Unk_767a10(void* a0, void* a1) {
    Unk_767a10_Self* self = static_cast<Unk_767a10_Self*>(a0);
    Unk_767a10_Arg1* p1_ = static_cast<Unk_767a10_Arg1*>(a1);
    void* p0 = self->field_98;
    Unk_774050(p0);
    void* p1 = self->field_98;
    if (Unk_771270_get(static_cast<const Unk_771270*>(p1))) {
        return;
    }
    void* p2 = self->field_98;
    Unk_77ac60(p2, 1);
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23a0e68(0xd);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_767a10_Result_48*>(&r0->field_48)->vf2();
    }
    void* p3 = self->field_98;
    Unk_76bb10(r0, 0x37b, Unk_772950(p3));
    void* p4 = self->field_98;
    Unk_77bec0(p4, Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r0)));
    void* p5 = self->field_98;
    Unk_77adb0(p5, false);
    void* p6 = self->field_98;
    u32 r1 = Unk_771ff0(p6);
    void* p7 = self->field_98;
    Unk_76bc60(r1, Unk_774690(p7));
    u32 r2 = Unk_76bc80(0x15);
    void* p8 = self->field_98;
    Unk_77d3c0(reinterpret_cast<u64>(p8), r2);
    if (r0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_767a10_Result_48*>(&r0->field_48)->vf3();
}
