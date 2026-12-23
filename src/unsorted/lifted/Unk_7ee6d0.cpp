// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_762930;
struct Unk_7670a0;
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
struct Unk_7ee6d0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x238];
    u16 field_2a0;
    u16 field_2a2;
    u16 field_2a4;
    u16 field_2a6;
    u16 field_2a8;
    u16 field_2aa;
    u8 field_2ac;
    u8 field_2ad;
    u8 field_2ae;
    u8 field_2af;
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2a2, 0x2a2);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2aa, 0x2aa);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2ad, 0x2ad);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2ae, 0x2ae);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2af, 0x2af);
PKMN_OFFSET_ASSERT(Unk_7ee6d0_Self, field_2b0, 0x2b0);
struct Unk_23aa728;
struct Unk_7f6c00_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x308];
    u8 field_310[0x260];
    bool field_570;
    u8 _571[0x2f];
    bool field_5a0;
    u8 _5a1[0x2f];
    bool field_5d0;
    u8 _5d1[0x2f];
    bool field_600;
    u8 _601[0x2f];
    bool field_630;
    u8 _631[0x2f];
    bool field_660;
    u8 _661[0x3af];
    Unk_23aa728* field_a10;
    u8 _a18[0x50];
    u32 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_a68, 0xa68);
struct Unk_7f6c00_Arg5 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23aa728* vf2(u64, u64);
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
struct Unk_23aa728 {
    Unk_23aa728(void*);
    u64 _0[0x1];
    Unk_7f6c00_Arg5* field_8;
    Unk_23aa728* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xc];
    u32 field_5c;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23aa728, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_60, 0x60);
struct Unk_7f6c00_Self_a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f6c00_Arg2 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    u16 field_10;
    u8 _12[0x6];
    void* field_18;
    void* field_20;
    u64 field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_30, 0x30);
u8 Unk_768f00(void*);
u8 Unk_768fa0(void*);
u8 Unk_7670a0_call(const Unk_7670a0*);
u32 Unk_7644a0(u64, u32);
u32 Unk_763e60(u64, u32);
u16 Unk_762930_call(const Unk_762930*);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_7f38a0(void*, void*, void*, void*);
void Unk_7f4000(void*, u64, void*);
void Unk_7f5210(u64, u32, u64, void*);
void Unk_7ce070(void*, void*, u32);
void Unk_7ce1c0(void*, void*, u16);
void Unk_7ce1f0(void*, void*, void*);
void Unk_e87fe0(u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba5a8;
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

// 0x71007ee6d0
void Unk_7ee6d0(void* a0, bool a1, bool a2, bool a3) {
    Unk_7ee6d0_Self* self = static_cast<Unk_7ee6d0_Self*>(a0);
    if (a1) {
        self->field_2ac = Unk_768f00(self->field_60);
        self->field_2ad = Unk_768fa0(self->field_60);
        self->field_2b0 = 0;
        self->field_2ae = 0x12;
    }
    self->field_2af = Unk_7670a0_call(static_cast<const Unk_7670a0*>(self->field_60));
    if (a2) {
        void* p0 = self->field_60;
        u32 v0;
        if (a3) {
            self->field_2a2 = Unk_7644a0(reinterpret_cast<u64>(p0), 1);
            self->field_2a4 = Unk_7644a0(reinterpret_cast<u64>(self->field_60), 2);
            self->field_2a6 = Unk_7644a0(reinterpret_cast<u64>(self->field_60), 3);
            self->field_2a8 = Unk_7644a0(reinterpret_cast<u64>(self->field_60), 4);
            v0 = Unk_7644a0(reinterpret_cast<u64>(self->field_60), 5);
        } else {
            self->field_2a2 = Unk_763e60(reinterpret_cast<u64>(p0), 1);
            self->field_2a4 = Unk_763e60(reinterpret_cast<u64>(self->field_60), 2);
            self->field_2a6 = Unk_763e60(reinterpret_cast<u64>(self->field_60), 3);
            self->field_2a8 = Unk_763e60(reinterpret_cast<u64>(self->field_60), 4);
            v0 = Unk_763e60(reinterpret_cast<u64>(self->field_60), 5);
        }
        self->field_2aa = v0;
    }
    self->field_2a0 = Unk_762930_call(static_cast<const Unk_762930*>(self->field_60));
}

// 0x71007f6c00
void Unk_7f6c00(void* a0, u64 a1, void* a2, void* a3, u32 a4, void* a5) {
    Unk_7f6c00_Self* self = static_cast<Unk_7f6c00_Self*>(a0);
    Unk_7f6c00_Arg2* p2_ = static_cast<Unk_7f6c00_Arg2*>(a2);
    Unk_7f6c00_Arg5* p5_ = static_cast<Unk_7f6c00_Arg5*>(a5);
    void* p0 = Unk_24ba5a8;
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, p0, a3, p5_);
    Unk_7f4000(self, a1, p5_);
    u64 v0 = p2_->field_28;
    Unk_7f5210(reinterpret_cast<u64>(self), 1, v0, p5_);
    Unk_23aa728* r0;
    {
        Unk_2771620_Scope s0(p5_);
        r0 = p5_->vf2(0xc8, 8);
        if (r0 == nullptr) {
            p5_->vf23();
        }
        new (r0) Unk_23aa728(p5_);
        r0->field_8 = p5_;
        r0->field_10 = r0;
        r0->field_18 = 0xc8;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_7f6c00_Self_a10_48*>(&r0->field_48)->vf2();
    }
    Unk_23aa728* p1 = self->field_a10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7f6c00_Self_a10_48*>(&p1->field_48)->vf3();
        self->field_a10 = nullptr;
    }
    self->field_a10 = r0;
    u32 v1 = p2_->field_0;
    Unk_7ce070(r0, p5_, v1);
    Unk_23aa728* p2 = self->field_a10;
    p2->field_5c = a4 == 1 ? 0x100f : 0x1007;
    Unk_23aa728* p3 = self->field_a10;
    void* p4 = p2_->field_8;
    u16 v2 = p2_->field_10;
    Unk_7ce1c0(p3, p4, v2);
    Unk_23aa728* p5 = self->field_a10;
    void* p6 = p2_->field_18;
    void* p7 = p2_->field_20;
    Unk_7ce1f0(p5, p6, p7);
    Unk_23aa728* p8 = self->field_a10;
    u64 v3 = p8->field_60;
    Unk_e87fe0(v3, self->field_310);
    self->field_0 = 2;
    self->field_4 = a4;
    u8 v4 = p2_->field_30;
    self->field_570 = (v4 & 1) != 0;
    u8 v5 = p2_->field_30;
    self->field_5a0 = (v5 >> 1 & 1) != 0;
    u8 v6 = p2_->field_30;
    self->field_5d0 = (v6 >> 2 & 1) != 0;
    u8 v7 = p2_->field_30;
    self->field_600 = (v7 >> 3 & 1) != 0;
    u8 v8 = p2_->field_30;
    self->field_630 = (v8 >> 4 & 1) != 0;
    u8 v9 = p2_->field_30;
    self->field_660 = (v9 >> 5 & 1) != 0;
}
