// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_67be60;
struct Unk_132c7c0_Self {
    Unk_67be60* field_0;
    Unk_67be60* field_8;
    Unk_67be60* field_10;
    Unk_67be60* field_18;
    u8 field_20[0x20];
    u16 field_40;
    bool field_42;
    u8 _43[0x5];
    u64 field_48;
    u8 field_50[0x30];
    u8 field_80;
    u8 _81[0x7];
    bool field_88;
    u8 _89[0x7];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_132c7c0_Self, field_90, 0x90);
struct Unk_132c7c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_132c7c0_Arg1* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_132c7c0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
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

// 0x710132c7c0
void Unk_132c7c0(void* a0, void* a1) {
    Unk_132c7c0_Self* self = static_cast<Unk_132c7c0_Self*>(a0);
    Unk_132c7c0_Arg1* p1_ = static_cast<Unk_132c7c0_Arg1*>(a1);
    void* p0;
    Unk_67be60* r0;
    Unk_67be60* p1;
    Unk_67be60* r1;
    Unk_67be60* p2;
    Unk_67be60* r2;
    Unk_67be60* p3;
    Unk_67be60* r3;
    Unk_67be60* p4;
    self->field_40 = 0x101;
    memset(self->field_20, 0, 0x20);
    self->field_80 = 1;
    self->field_42 = false;
    self->field_48 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x82) = 0xffff;
    memset(self, 0, 0x20);
    memset(self->field_50, 0, 0x30);
    p0 = self->field_90;
    self->field_88 = false;
    memset(p0, 0, 0x181);
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_67be60(0x100);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_132c7c0_Self_0_48*>(&r0->field_48)->vf2();
    label0:;
        p1 = self->field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_132c7c0_Self_0_48*>(&p1->field_48)->vf3();
            self->field_0 = nullptr;
        }
        self->field_0 = r0;
        {
            Unk_2771620_Scope s1(p1_);
            r1 = p1_->vf2(0x80, 8);
            if (r1 == nullptr) {
                p1_->vf23();
            }
            new (r1) Unk_67be60(0x20);
            r1->field_8 = p1_;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_132c7c0_Self_0_48*>(&r1->field_48)->vf2();
        }
        p2 = self->field_8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_132c7c0_Self_0_48*>(&p2->field_48)->vf3();
            self->field_8 = nullptr;
        }
        self->field_8 = r1;
        {
            Unk_2771620_Scope s2(p1_);
            r2 = p1_->vf2(0x80, 8);
            if (r2 == nullptr) {
                p1_->vf23();
            }
            new (r2) Unk_67be60(0x20);
            r2->field_8 = p1_;
            r2->field_10 = r2;
            r2->field_18 = 0x80;
            r2->field_20 = 8;
        }
        if (r2 != nullptr) {
            reinterpret_cast<Unk_132c7c0_Self_0_48*>(&r2->field_48)->vf2();
        }
        p3 = self->field_10;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_132c7c0_Self_0_48*>(&p3->field_48)->vf3();
            self->field_10 = nullptr;
        }
        self->field_10 = r2;
        {
            Unk_2771620_Scope s3(p1_);
            r3 = p1_->vf2(0x80, 8);
            if (r3 == nullptr) {
                p1_->vf23();
            }
            new (r3) Unk_67be60(0x20);
            r3->field_8 = p1_;
            r3->field_10 = r3;
            r3->field_18 = 0x80;
            r3->field_20 = 8;
        }
        if (r3 != nullptr) {
            reinterpret_cast<Unk_132c7c0_Self_0_48*>(&r3->field_48)->vf2();
        }
        p4 = self->field_18;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_132c7c0_Self_0_48*>(&p4->field_48)->vf3();
            self->field_18 = nullptr;
        }
        self->field_18 = r3;
        return;
    }
    goto label0;
}
