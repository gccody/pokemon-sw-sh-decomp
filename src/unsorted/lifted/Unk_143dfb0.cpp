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
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_143dfb0_Self_0;
struct Unk_143dfb0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_143dfb0_Self_0* field_0;
    Unk_143dfb0_Self_0* field_8;
    void* field_10;
    Unk_143dfb0_Self_18* field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
struct Unk_143dfb0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_143dfb0_Self_0* vf2(u64, u32);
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
struct Unk_143dfb0_Self_0 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_143dfb0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_143dfb0_Self_0, field_8, 0x8);
struct Unk_143fa00_Self_2c8;
struct Unk_143fa00_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_143fa00_Self_2c8* vf2(u64, u64);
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
struct Unk_143fa00_Local38_0;
struct Unk_143fa00_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_143fa00_Local38_0> vf2();
    Unk_143fa00_Self_2c8_8* field_8;
    Unk_143fa00_Self_2c8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_143fa00_Self_2c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_143fa00_Self_2c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_143fa00_Self_2c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_143fa00_Self_2c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_143fa00_Self_2c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_143fa00_Self_2c8, field_60, 0x60);
struct Unk_143fa00_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143fa00_Self {
    u64 _0[0x59];
    Unk_143fa00_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_143fa00_Self, field_2c8, 0x2c8);
struct Unk_143fa00_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_143fa00_Local38_0 {
    u64 _0[0xc];
    Unk_143fa00_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_143fa00_Local38_0, field_60, 0x60);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_243bc40 : Unk_23f4318 {
    void vf0();
    static Unk_239a418_Type* Unk_GetType();
    Unk_243bc40(Unk_143fa00_Self*);
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_243bc40, field_60, 0x60);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_143fa00_Self_2c8_8* Unk_e7c160(void*);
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
inline Unk_243bc40::Unk_243bc40(Unk_143fa00_Self* self) : Unk_23f4318(self) {
    field_60 = 0;
}

// 0x710143dfb0
void Unk_143dfb0(void* a0, u64 a1, void* a2) {
    Unk_143dfb0_Self_18** p2_ = static_cast<Unk_143dfb0_Self_18**>(a2);
    memset(a0, 0, 0x18);
    Unk_143dfb0_Self_18* p0 = *p2_;
    memset(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20, 0, 0xc);
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    if (a1 == 0) {
        return;
    }
    if (a1 >> 0x3c != 0) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
    }
    Unk_143dfb0_Self_0* r0 = p0->vf2(a1 << 4, 8);
    if (r0 == nullptr) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = r0 + a1;
    Unk_143dfb0_Self_0* p1 = r0;
    u64 v0 = 0;
    do {
        u64 v1;
        {
            Unk_2771620_Scope s0(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18);
            v1 = v0 + 1;
            p1->field_0 = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x8) = 0;
            p1->field_8 = 1 != 0;
        }
        Unk_143dfb0_Self_0* p2 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p2 + 1;
        p1 = p2 + 1;
        v0 = v1;
    } while (v0 != a1);
}

// 0x710143fa00
u64 Unk_143fa00(void* a0) {
    Unk_143fa00_Self* self = static_cast<Unk_143fa00_Self*>(a0);
    Unk_143fa00_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_143fa00_Self_2c8* r1;
    Unk_143fa00_Self_2c8_48* p0;
    {
        Unk_2771620_Scope s0(r0);
        r1 = r0->vf2(0x68, 8);
        if (r1 == nullptr) {
            r0->vf23();
        }
        new (r1) Unk_243bc40(self);
        r1->field_8 = r0;
        r1->field_10 = r1;
        r1->field_18 = 0x68;
        r1->field_20 = 8;
        p0 = reinterpret_cast<Unk_143fa00_Self_2c8_48*>(&r1->field_48);
    }
    if (r1 != nullptr) {
        p0->vf2();
    }
    Unk_143fa00_Self_2c8* p1 = self->field_2c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_143fa00_Self_2c8_48*>(&p1->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r1;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_143fa00_Local38_0> l0 = r1->vf2();
        Unk_143fa00_Local38_0* p2 = l0.m_ptr;
        if (p2 == nullptr) {
            return 0;
        }
        Unk_143fa00_Local38_0_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r2 = p3->vf0();
            Unk_239a418_Type* r3 = Unk_243bc40::Unk_GetType();
            if (r2 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(p3) - 0x50;
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}
