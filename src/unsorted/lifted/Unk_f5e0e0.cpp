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
struct Unk_f5e0e0_Self_2c8;
struct Unk_f5e0e0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f5e0e0_Self_2c8* vf2(u64, u64);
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
struct Unk_f5e0e0_Local38_0;
struct Unk_f5e0e0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_f5e0e0_Local38_0> vf2();
    Unk_f5e0e0_Self_2c8_8* field_8;
    Unk_f5e0e0_Self_2c8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Self_2c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Self_2c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Self_2c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Self_2c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Self_2c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Self_2c8, field_60, 0x60);
struct Unk_f5e0e0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5e0e0_Self {
    u64 _0[0x59];
    Unk_f5e0e0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Self, field_2c8, 0x2c8);
struct Unk_f5e0e0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_f5e0e0_Local38_0 {
    u64 _0[0xc];
    Unk_f5e0e0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Local38_0, field_60, 0x60);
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
struct Unk_23ff000 : Unk_23f4318 {
    void vf0();
    static Unk_239a418_Type* Unk_GetType();
    Unk_23ff000(Unk_f5e0e0_Self*);
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23ff000, field_60, 0x60);
struct Unk_f627f0_Result;
struct Unk_f627f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f627f0_Result* vf2(u64, u64);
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
struct Unk_f627f0_Result {
    u64 _0[0x1];
    Unk_f627f0_Arg1* field_8;
    Unk_f627f0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u8 field_5d0[0x10];
    u8 field_5e0[0x18];
    u64 field_5f8;
    u16 field_600;
    u8 _602[0x6];
    u8 field_608[0xe8];
    bool field_6f0;
    u8 _6f1[0x3];
    u32 field_6f4;
    u8 field_6f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_6f4, 0x6f4);
PKMN_OFFSET_ASSERT(Unk_f627f0_Result, field_6f8, 0x6f8);
struct Unk_236d3f8 {
    Unk_236d3f8();
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x578];
};
struct Unk_New {
    Unk_f627f0_Result* Unk_f627f0(void*, void*, void*, void*);
};
struct Unk_23f6328 : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    ~Unk_23f6328();
    Unk_23f6328(void*, void*, u64);
    u8 field_5d0[0x10];
    u8 field_5e0[0x18];
    u64 field_5f8;
    u16 field_600;
    u8 _602[0x6];
    u8 field_608[0xe8];
    bool field_6f0;
    u8 _6f1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_6f0, 0x6f0);
struct Unk_23ff8e0_Parent : Unk_23f6328 {
    ~Unk_23ff8e0_Parent();
    Unk_23ff8e0_Parent(void*, void*, u64);
    u32 field_6f4;
};
PKMN_OFFSET_ASSERT(Unk_23ff8e0_Parent, field_6f4, 0x6f4);
struct Unk_23ff8e0 : Unk_23ff8e0_Parent {
    ~Unk_23ff8e0();
    Unk_23ff8e0(void*, void*, u64);
    u8 field_6f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23ff8e0, field_6f8, 0x6f8);
extern u32 Unk_2771620;
Unk_f5e0e0_Self_2c8_8* Unk_e7c160(void*);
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
inline Unk_23ff000::Unk_23ff000(Unk_f5e0e0_Self* self) : Unk_23f4318(self) {
    memset(field_60, 0, 0x18);
}

inline Unk_23f6328::Unk_23f6328(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    memset(field_5d0, 0, 0x10);
    memset(field_5e0, 0, 0x18);
    field_5f8 = 0;
    field_600 = 0;
    new (reinterpret_cast<Unk_236d3f8*>(field_608)) Unk_236d3f8();
    field_6f0 = false;
}

inline Unk_23ff8e0_Parent::Unk_23ff8e0_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f6328(p0, p1, v0) {
    field_6f4 = 5;
}

inline Unk_23ff8e0::Unk_23ff8e0(void* p0, void* p1, u64 v0) : Unk_23ff8e0_Parent(p0, p1, v0) {
    memset(field_6f8, 0, 0x48);
}

// 0x7100f5e0e0
u64 Unk_f5e0e0(void* a0) {
    Unk_f5e0e0_Self* self = static_cast<Unk_f5e0e0_Self*>(a0);
    Unk_f5e0e0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_f5e0e0_Self_2c8* r1;
    Unk_f5e0e0_Self_2c8_48* p0;
    {
        Unk_2771620_Scope s0(r0);
        r1 = r0->vf2(0x78, 8);
        if (r1 == nullptr) {
            r0->vf23();
        }
        new (r1) Unk_23ff000(self);
        r1->field_8 = r0;
        r1->field_10 = r1;
        r1->field_18 = 0x78;
        r1->field_20 = 8;
        p0 = reinterpret_cast<Unk_f5e0e0_Self_2c8_48*>(&r1->field_48);
    }
    if (r1 != nullptr) {
        p0->vf2();
    }
    Unk_f5e0e0_Self_2c8* p1 = self->field_2c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f5e0e0_Self_2c8_48*>(&p1->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r1;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_f5e0e0_Local38_0> l0 = r1->vf2();
        Unk_f5e0e0_Local38_0* p2 = l0.m_ptr;
        if (p2 == nullptr) {
            return 0;
        }
        Unk_f5e0e0_Local38_0_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r2 = p3->vf0();
            Unk_239a418_Type* r3 = Unk_23ff000::Unk_GetType();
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

// 0x7100f627f0
Unk_f627f0_Result* Unk_New::Unk_f627f0(void* a0, void* a1, void* a2, void* a3) {
    Unk_f627f0_Arg1* p1_ = static_cast<Unk_f627f0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_f627f0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x740, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23ff8e0(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x740;
        r0->field_20 = 0x10;
    }
    return r0;
}
