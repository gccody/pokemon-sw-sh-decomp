// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_107da50_Return_0;
struct Unk_107da50_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_107da50_Return_0* vf2(u64, u64);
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
struct Unk_107da50_Return_0 {
    u64 _0[0x1];
    Unk_107da50_Self* field_8;
    Unk_107da50_Return_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    struct {
        u8 field_60[0x10];
        u64 field_70;
        u64 field_78;
    };
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_107da50_Return_0, field_80, 0x80);
struct Unk_107da50_Return {
    Unk_107da50_Return() {}
    Unk_107da50_Return(const Unk_107da50_Return&);
    Unk_107da50_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_107da50_Return, field_0, 0x0);
struct Unk_107da50_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_107da50_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_107da50_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_107da50_Arg1, field_20, 0x20);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_240da18 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_240da18(Unk_107da50_Arg1*);
    struct {
        u8 field_60[0x10];
        u64 field_70;
        u64 field_78;
    };
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240da18, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240da18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240da18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240da18, field_80, 0x80);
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
inline Unk_240da18::Unk_240da18(Unk_107da50_Arg1* p1_) : Unk_239a418() {
    memset(field_60, 0, 0x10);
    field_70 = 0;
    field_78 = 0;
    u64 v0 = p1_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, field_80);
        *reinterpret_cast<Unk_Block<0x20>*>(field_60) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
}

// 0x710107da50
Unk_107da50_Return Unk_107da50(void* a0, void* a1) {
    Unk_107da50_Self* self = static_cast<Unk_107da50_Self*>(a0);
    Unk_107da50_Arg1* p1_ = static_cast<Unk_107da50_Arg1*>(a1);
    Unk_107da50_Return result;
    Unk_107da50_Return_0* r0;
    Unk_107da50_Return_0_48* p0;
    {
        Unk_2771620_Scope s0(self);
        r0 = self->vf2(0xe0, 0x10);
        if (r0 == nullptr) {
            self->vf23();
        }
        new (r0) Unk_240da18(p1_);
        r0->field_8 = self;
        r0->field_10 = r0;
        r0->field_18 = 0xe0;
        r0->field_20 = 0x10;
        p0 = reinterpret_cast<Unk_107da50_Return_0_48*>(&r0->field_48);
    }
    result.field_0 = r0;
    p0->vf2();
    return result;
}
