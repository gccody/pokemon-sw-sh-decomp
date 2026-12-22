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
struct Unk_f018d0_Result;
struct Unk_f018d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f018d0_Result* vf2(u64, u64);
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
struct Unk_f018d0_Result {
    u64 _0[0x1];
    Unk_f018d0_Arg1* field_8;
    Unk_f018d0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f018d0_Result, field_b0, 0xb0);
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
struct Unk_New {
    Unk_f018d0_Result* Unk_f018d0(void*, void*);
};
struct Unk_23f9b50 : Unk_23f4318 {
    void vf0();
    Unk_23f9b50(void*);
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f9b50, field_b0, 0xb0);
struct Unk_f0d8d0_Self_2c8;
struct Unk_f0d8d0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f0d8d0_Self_2c8* vf2(u64, u64);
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
struct Unk_f0d8d0_Local38_0;
struct Unk_f0d8d0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_f0d8d0_Local38_0> vf2();
    Unk_f0d8d0_Self_2c8_8* field_8;
    Unk_f0d8d0_Self_2c8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Self_2c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Self_2c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Self_2c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Self_2c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Self_2c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Self_2c8, field_60, 0x60);
struct Unk_f0d8d0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0d8d0_Self {
    u64 _0[0x59];
    Unk_f0d8d0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Self, field_2c8, 0x2c8);
struct Unk_f0d8d0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_f0d8d0_Local38_0 {
    u64 _0[0xc];
    Unk_f0d8d0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f0d8d0_Local38_0, field_60, 0x60);
struct Unk_23fb1d0 : Unk_23f4318 {
    void vf0();
    Unk_23fb1d0(Unk_f0d8d0_Self*);
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23fb1d0, field_60, 0x60);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_f0d8d0_Self_2c8_8* Unk_e7c160(void*);
void* Unk_f0e420();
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
inline Unk_23f9b50::Unk_23f9b50(void* p0) : Unk_23f4318(p0) {
    field_a8 = 0;
    field_60 = 0xa;
    field_b0 = false;
    field_68 = 0xcbf29ce484222645;
    field_70 = 0xcbf29ce484222645;
    field_78 = 0xcbf29ce484222645;
    field_80 = 0xcbf29ce484222645;
    field_88 = 0xcbf29ce484222645;
    field_90 = 0xcbf29ce484222645;
    field_98 = 0xcbf29ce484222645;
    field_a0 = 0xcbf29ce484222645;
}

inline Unk_23fb1d0::Unk_23fb1d0(Unk_f0d8d0_Self* self) : Unk_23f4318(self) {
    memset(field_60, 0, 0x31);
}

// 0x7100f018d0
Unk_f018d0_Result* Unk_New::Unk_f018d0(void* a0, void* a1) {
    Unk_f018d0_Arg1* p1_ = static_cast<Unk_f018d0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_f018d0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        new (r0) Unk_23f9b50(p0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    return r0;
}

// 0x7100f0d8d0
u64 Unk_f0d8d0(void* a0) {
    Unk_f0d8d0_Self* self = static_cast<Unk_f0d8d0_Self*>(a0);
    Unk_f0d8d0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_f0d8d0_Self_2c8* r1;
    Unk_f0d8d0_Self_2c8_48* p0;
    {
        Unk_2771620_Scope s0(r0);
        r1 = r0->vf2(0x98, 8);
        if (r1 == nullptr) {
            r0->vf23();
        }
        new (r1) Unk_23fb1d0(self);
        r1->field_8 = r0;
        r1->field_10 = r1;
        r1->field_18 = 0x98;
        r1->field_20 = 8;
        p0 = reinterpret_cast<Unk_f0d8d0_Self_2c8_48*>(&r1->field_48);
    }
    if (r1 != nullptr) {
        p0->vf2();
    }
    Unk_f0d8d0_Self_2c8* p1 = self->field_2c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f0d8d0_Self_2c8_48*>(&p1->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r1;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_f0d8d0_Local38_0> l0 = r1->vf2();
        Unk_f0d8d0_Local38_0* p2 = l0.m_ptr;
        if (p2 == nullptr) {
            return 0;
        }
        Unk_f0d8d0_Local38_0_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r2 = p3->vf0();
            void* r3 = Unk_f0e420();
            if (r2 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                static_cast<Unk_239a418_Type*>(r3))) {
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
