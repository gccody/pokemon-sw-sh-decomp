// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_1421210_Result;
struct Unk_1421210_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1421210_Result* vf2(u64, u64);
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
struct Unk_1421210_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1421210_Arg2_0;
struct Unk_1421210_Result {
    u64 _0[0x1];
    Unk_1421210_Arg1* field_8;
    Unk_1421210_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    Unk_1421210_Arg2_0* field_58;
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1421210_Result, field_60, 0x60);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1421210_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1421210_Arg2_0, field_48, 0x48);
struct Unk_New {
    Unk_1421210_Result* Unk_1421210(void*, void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_2439400_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2439400_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2439400 : Unk_2439400_0, Unk_2439400_48 {
    void vf0();
    Unk_2439400() {}
};
struct Unk_23f4318;
struct Unk_1421fa0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4318* vf2(u64, u64);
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
struct Unk_239a418_Handle;
struct Unk_23f4318 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    Unk_23f4318(void*);
    Unk_1421fa0_Self_2c8_8* field_8;
    Unk_23f4318* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_48, 0x48);
struct Unk_1421fa0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1421fa0_Self {
    u64 _0[0x59];
    Unk_23f4318* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1421fa0_Self, field_2c8, 0x2c8);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u8 Unk_1f35100 __attribute__((visibility("hidden")));
Unk_1421fa0_Self_2c8_8* Unk_e7c160(void*);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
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

// 0x7101421210
Unk_1421210_Result* Unk_New::Unk_1421210(void* a0, void* a1) {
    Unk_1421210_Arg1* p1_ = static_cast<Unk_1421210_Arg1*>(a0);
    Unk_1421210_Arg2_0** p2_ = static_cast<Unk_1421210_Arg2_0**>(a1);
    Unk_1421210_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x220, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_1421210_Arg2_0* p0 = Unk_Copied(*p2_);
        new (r0) Unk_236d378;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(&r0->field_10, 0, 0x24);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        Unk_1421210_Arg1* p2;
        if (r1 != nullptr) {
            u64 v0 = r1->field_80;
            if (v0 != 0) {
                Unk_1421210_Arg1* p1 =
                    reinterpret_cast<Unk_1421210_Arg1**>(reinterpret_cast<u8*>(r1) - 0x8)[v0];
                p2 = p1;
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
        r0->field_50 = 0;
        r0->field_8 = p2;
        new (r0) Unk_2439400;
        r0->field_58 = nullptr;
        void* p3 = r0->field_60;
        memcpy(p3, reinterpret_cast<const void*>(&Unk_1f35100), 0x1c0);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1421210_Arg2_0_48*>(&p0->field_48)->vf2();
            Unk_1421210_Arg2_0* p4 = r0->field_58;
            r0->field_58 = p0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1421210_Arg2_0_48*>(&p4->field_48)->vf3();
            }
            reinterpret_cast<Unk_1421210_Arg2_0_48*>(&p0->field_48)->vf3();
        } else {
            r0->field_58 = p0;
        }
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x220;
        r0->field_20 = 8;
    }
    return r0;
}

// 0x7101421fa0
Unk_23f4318* Unk_1421fa0(void* a0) {
    Unk_1421fa0_Self* self = static_cast<Unk_1421fa0_Self*>(a0);
    Unk_1421fa0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_23f4318* r1;
    {
        Unk_2771620_Scope s0(r0);
        r1 = r0->vf2(0x60, 8);
        if (r1 == nullptr) {
            r0->vf23();
        }
        new (r1) Unk_23f4318(self);
        r1->field_8 = r0;
        r1->field_10 = r1;
        r1->field_18 = 0x60;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1421fa0_Self_2c8_48*>(&r1->field_48)->vf2();
    }
    Unk_23f4318* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1421fa0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r1;
    return Unk_60cb50<Unk_23f4318>(r1->vf2());
}
