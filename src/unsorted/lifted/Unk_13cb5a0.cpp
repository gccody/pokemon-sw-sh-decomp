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
struct Unk_13cb5a0_Result;
struct Unk_13cb5a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13cb5a0_Result* vf2(u64, u64);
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
struct Unk_13cb5a0_Result {
    u64 _0[0x1];
    Unk_13cb5a0_Arg1* field_8;
    Unk_13cb5a0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    const char* field_60;
    u8 field_68[0x18];
    u64 field_80;
    u8 field_88[0x30];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13cb5a0_Result, field_b8, 0xb8);
struct Unk_New {
    Unk_13cb5a0_Result* Unk_13cb5a0(void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_24355b8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_24355b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24355b8 : Unk_24355b8_0, Unk_24355b8_48 {
    void vf0();
    Unk_24355b8() {}
};
extern u32 Unk_2771620;
void* Unk_65d700();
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
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
struct Unk_2771620_Vector {
    struct Allocator {
        Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
        void* field_0;
        u64 field_8;
        u32 field_10;
    };
    Unk_2771620_Vector() : field_0(0), field_8(0), field_10(0) {}
    explicit Unk_2771620_Vector(const Allocator& allocator)
        : field_0(0), field_8(0), field_10(0), field_18(allocator) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
};
inline void Unk_13cb5a0_Make(Unk_13cb5a0_Result* r0) {
    new (r0) Unk_236d378;
    r0->field_38 = 0;
    r0->field_40 = 0;
    memset(&r0->field_10, 0, 0x24);
    Unk_13cb5a0_Arg1* p0 = reinterpret_cast<Unk_13cb5a0_Arg1*>(Unk_2771620_Top());
    r0->field_8 = p0;
    r0->field_50 = 0;
    new (r0) Unk_24355b8;
    r0->field_58 = 0xcbf29ce484222645;
    r0->field_60 = "";
    memset(r0->field_68, 0, 0x15);
    r0->field_80 = 0;
    new (r0->field_88) Unk_2771620_Vector();
    r0->field_b8 = 0;
}

// 0x71013cb5a0
Unk_13cb5a0_Result* Unk_New::Unk_13cb5a0(void* a0) {
    Unk_13cb5a0_Arg1* p1_ = static_cast<Unk_13cb5a0_Arg1*>(a0);
    Unk_13cb5a0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xc0, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_13cb5a0_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xc0;
        r0->field_20 = 8;
    }
    return r0;
}
