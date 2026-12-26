// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23a8100_Self;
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
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_e765a0_Self_0;
struct Unk_e765a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e765a0_Self_0* vf2(u64, u64);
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
struct Unk_e765a0_Self_0 {
    u64 _0[0x1];
    Unk_e765a0_Arg1* field_8;
    Unk_e765a0_Self_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e765a0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e765a0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e765a0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e765a0_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e765a0_Self_0, field_48, 0x48);
struct Unk_e765a0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    Unk_23994d8(u64);
};
struct __attribute__((visibility("hidden"))) Unk_23f4060 : Unk_23994d8 {
    ~Unk_23f4060();
    Unk_23f4060();
};
struct Unk_2771610 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};
struct Unk_2771600 {
    __attribute__((used)) static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2771610::Unk_GetType());
        return &type;
    }
};
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern u32 Unk_2771620;
void Unk_5d0f90(void*, const void*, s32, s32);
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
inline Unk_23f4060::Unk_23f4060() : Unk_23994d8(0x100000) {
    Unk_5d0f90(reinterpret_cast<Unk_e765a0_Self_0*>(this),
               reinterpret_cast<const void*>("Background Update."), -1, 0x10);
}

// 0x7100e72c50
void Unk_e72c50() {
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    void* p1 = p0->field_108;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p1),
               Unk_AddressOf(Unk_5cfad0_Literal("Set_State_UI_Open").Unk_5cfad0()));
}

// 0x7100e765a0
void Unk_e765a0(void* a0, void* a1) {
    Unk_e765a0_Self_0** self = static_cast<Unk_e765a0_Self_0**>(a0);
    Unk_e765a0_Arg1* p1_ = static_cast<Unk_e765a0_Arg1*>(a1);
    Unk_e765a0_Self_0* r0;
    Unk_e765a0_Self_0_48* p0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x300, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23f4060();
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x300;
        r0->field_20 = 8;
        p0 = reinterpret_cast<Unk_e765a0_Self_0_48*>(&r0->field_48);
    }
    *self = r0;
    if (r0 == nullptr) {
        return;
    }
    p0->vf2();
}

// The number queries below read a string through 0x7100e7b290 and parse it.
struct Unk_67bdb0;
struct Unk_67bdc0;
struct Unk_23a0e68;

struct Unk_e787b0_Allocator {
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

struct Unk_e787b0_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0;
    Unk_e787b0_Allocator* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);

struct Unk_e787b0_Object {
    u8 _0[0x48];
    u64 field_48;
};

struct Unk_e787b0_Names {
    u8 _0[0x60];
    Unk_e787b0_Object* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e787b0_Names, field_60, 0x60);

struct Unk_e787b0_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_e787b0_Names* field_8;
    Unk_e787b0_Allocator* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e787b0_Self, field_10, 0x10);

struct Unk_e787b0_Context {
    u32 field_0;
    u8 _4[0x4];
    Unk_e787b0_Object* field_8;
    Unk_e787b0_Allocator* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u32 field_34;
};
PKMN_SIZE_ASSERT(Unk_e787b0_Context, 0x38);

struct Unk_e787b0_Request {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    u8 _10[0x8];
    u64 field_18;
    u32 field_20;
    u8 _24[0x24];
    u64 field_48;
    Unk_e787b0_Context* field_50;
    void* field_58;
    u8 _60[0x10];
};
PKMN_SIZE_ASSERT(Unk_e787b0_Request, 0x70);

template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}

struct Unk_239a418;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e7b260(void*);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
u64 Unk_e7b290(void*, void*, void*);
void Unk_5d0e50(void*);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
void Unk_e78b80(u64, void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_e79170(u64, void*, void*, void*) __attribute__((visibility("hidden")));

// 0x7100e787b0
u64 Unk_e787b0(void* a0, void* a1) {
    Unk_e787b0_Self* self = static_cast<Unk_e787b0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_e787b0_Self* p0;
    if (self != nullptr) {
        u32 magic = self->field_0;
        p0 = magic == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e787b0_Allocator* p1 = p0->field_10;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23a0e68(0x80);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf2();
    }
    u64 r3;
    {
        Unk_239a418_Ref<Unk_e787b0_Object> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_e787b0_Object>&>(p0->field_8->field_60));
        Unk_e787b0_Allocator* p3 = p0->field_10;
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s1(p0->field_10);
            r1 = p3->vf2(0x80, 8);
            if (r1 == nullptr) {
                p3->vf23();
            }
            new (r1) Unk_23a0e68(0x40);
            r1->field_8 = p3;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
        }
        Unk_e787b0_Context l1;
        Unk_e787b0_Request l0;
        *reinterpret_cast<u64*>(&l0) = 0xb580be6222dbe31a;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2.m_ptr), reinterpret_cast<u64*>(&l0),
                   reinterpret_cast<Unk_239a418*>(r0));
        l1.field_0 = 1;
        l1.field_8 = p2.m_ptr;
        if (p2.m_ptr != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&p2.m_ptr->field_48)->vf2();
        }
        l1.field_10 = p0->field_10;
        l1.field_18 = 0xcbf29ce484222645;
        l1.field_20 = 0xcbf29ce484222645;
        l1.field_28 = 0xcbf29ce484222645;
        l1.field_30 = 1;
        l1.field_34 = 0;
        Unk_e7b260(&l0);
        l0.field_0 = 1;
        l0.field_20 = 0;
        l0.field_18 = 0x100000002;
        l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r0));
        void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
        l0.field_48 = reinterpret_cast<u64>(&Unk_e78b80);
        l0.field_50 = &l1;
        Unk_e787b0_Object* l2;
        l0.field_58 = r2;
        Unk_e765a0(&l2, p0->field_10);
        r3 = Unk_e7b290(r1, p0->field_10, &l0);
        Unk_5d0e50(Unk_239a418_Ref<Unk_e787b0_Object>(l2).m_ptr);
        if (p1_ != nullptr && static_cast<u32>(r3) == 0) {
            if (r1 != nullptr) {
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
                u32 v1 = 0;
                for (u64 i = 0; i < Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(r1));
                     ++i) {
                    u32 digit = static_cast<const u16*>(Unk_67bdb0_getField58(
                                    reinterpret_cast<const Unk_67bdb0*>(r1)))[i] -
                                '0';
                    v1 = v1 * 10 + (digit > 9 ? 0 : digit);
                }
                *p1_ = v1;
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
            } else {
                *p1_ = 0;
            }
        }
        Unk_Release(l2);
        Unk_e787b0_Object* p5 = l1.field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&p5->field_48)->vf3();
            l1.field_8 = nullptr;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
        }
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf3();
        return r3;
    }
    return r3;
}

// 0x7100e78da0
u64 Unk_e78da0(void* a0, u32 a1, void* a2) {
    Unk_e787b0_Self* self = static_cast<Unk_e787b0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_e787b0_Self* p0;
    if (self != nullptr) {
        u32 magic = self->field_0;
        p0 = magic == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e787b0_Allocator* p1 = p0->field_10;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23a0e68(0x80);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf2();
    }
    u64 r3;
    {
        Unk_239a418_Ref<Unk_e787b0_Object> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_e787b0_Object>&>(p0->field_8->field_60));
        Unk_e787b0_Allocator* p3 = p0->field_10;
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s1(p3);
            r1 = p3->vf2(0x80, 8);
            if (r1 == nullptr) {
                p3->vf23();
            }
            new (r1) Unk_23a0e68(0x40);
            r1->field_8 = p3;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
        }
        Unk_e787b0_Context l1;
        Unk_e787b0_Request l0;
        *reinterpret_cast<u64*>(&l0) = 0xb47e6a6222005e8a;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2.m_ptr), reinterpret_cast<u64*>(&l0),
                   reinterpret_cast<Unk_239a418*>(r0));
        l1.field_0 = 1;
        l1.field_8 = p2.m_ptr;
        if (p2.m_ptr != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&p2.m_ptr->field_48)->vf2();
        }
        l1.field_10 = p0->field_10;
        l1.field_18 = 0xcbf29ce484222645;
        l1.field_20 = 0xcbf29ce484222645;
        l1.field_28 = 0xcbf29ce484222645;
        l1.field_30 = 1;
        l1.field_34 = a1;
        Unk_e7b260(&l0);
        l0.field_18 = 0x100000002;
        l0.field_0 = 1;
        l0.field_20 = 0;
        l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r0));
        void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
        l0.field_48 = reinterpret_cast<u64>(&Unk_e79170);
        l0.field_50 = &l1;
        Unk_e787b0_Object* l2;
        l0.field_58 = r2;
        Unk_e765a0(&l2, p0->field_10);
        r3 = Unk_e7b290(r1, p0->field_10, &l0);
        Unk_5d0e50(Unk_239a418_Ref<Unk_e787b0_Object>(l2).m_ptr);
        if (p2_ != nullptr && static_cast<u32>(r3) == 0) {
            if (r1 != nullptr) {
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
                u32 v1 = 0;
                for (u64 i = 0; i < Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(r1));
                     ++i) {
                    u32 digit = static_cast<const u16*>(Unk_67bdb0_getField58(
                                    reinterpret_cast<const Unk_67bdb0*>(r1)))[i] -
                                '0';
                    v1 = v1 * 10 + (digit > 9 ? 0 : digit);
                }
                *p2_ = v1;
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
            } else {
                *p2_ = 0;
            }
        }
        Unk_Release(l2);
        Unk_e787b0_Object* p5 = l1.field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&p5->field_48)->vf3();
            l1.field_8 = nullptr;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
        }
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf3();
        return r3;
    }
    return r3;
}

// 0x7100e79cd0
u64 Unk_e79cd0(void* a0, void* a1) {
    Unk_e787b0_Self* self = static_cast<Unk_e787b0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_e787b0_Self* p0;
    if (self != nullptr) {
        u32 magic = self->field_0;
        p0 = magic == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e787b0_Allocator* p1 = p0->field_10;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23a0e68(0x40);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf2();
    }
    Unk_e787b0_Allocator* p2 = p0->field_10;
    Unk_23a0e68* r1;
    {
        Unk_2771620_Scope s1(p2);
        r1 = p2->vf2(0x80, 8);
        if (r1 == nullptr) {
            p2->vf23();
        }
        new (r1) Unk_23a0e68(0x40);
        r1->field_8 = p2;
        r1->field_10 = r1;
        r1->field_18 = 0x80;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
    }
    u64 r2;
    {
        Unk_239a418_Ref<Unk_e787b0_Object> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_e787b0_Object>&>(p0->field_8->field_60));
        Unk_e787b0_Request l0;
        *reinterpret_cast<u64*>(&l0) = 0x676f5e9090768e5;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p3.m_ptr), reinterpret_cast<u64*>(&l0),
                   reinterpret_cast<Unk_239a418*>(r0));
        Unk_e7b260(&l0);
        l0.field_0 = 1;
        l0.field_20 = 0;
        l0.field_18 = 0x400000004;
        l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r0));
        l0.field_58 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
        Unk_e787b0_Object* l1;
        Unk_e765a0(&l1, p0->field_10);
        r2 = Unk_e7b290(r1, p0->field_10, &l0);
        Unk_5d0e50(Unk_239a418_Ref<Unk_e787b0_Object>(l1).m_ptr);
        if (p1_ != nullptr && static_cast<u32>(r2) == 0) {
            if (r1 != nullptr) {
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
                u32 v1 = 0;
                for (u64 i = 0; i < Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(r1));
                     ++i) {
                    u32 digit = static_cast<const u16*>(Unk_67bdb0_getField58(
                                    reinterpret_cast<const Unk_67bdb0*>(r1)))[i] -
                                '0';
                    v1 = v1 * 10 + (digit > 9 ? 0 : digit);
                }
                *p1_ = v1;
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
            } else {
                *p1_ = 0;
            }
        }
        Unk_Release(l1);
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf3();
        return r2;
    }
    return r2;
}

// 0x7100e7a6e0
u64 Unk_e7a6e0(void* a0, void* a1) {
    Unk_e787b0_Self* self = static_cast<Unk_e787b0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_e787b0_Self* p0;
    if (self != nullptr) {
        u32 magic = self->field_0;
        p0 = magic == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e787b0_Allocator* p1 = p0->field_10;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23a0e68(0x40);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf2();
    }
    u64 r2;
    {
        Unk_239a418_Ref<Unk_e787b0_Object> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_e787b0_Object>&>(p0->field_8->field_60));
        Unk_e787b0_Allocator* p3 = p0->field_10;
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s1(p3);
            r1 = p3->vf2(0x80, 8);
            if (r1 == nullptr) {
                p3->vf23();
            }
            new (r1) Unk_23a0e68(0x40);
            r1->field_8 = p3;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
        }
        Unk_e787b0_Request l0;
        *reinterpret_cast<u64*>(&l0) = 0x1c2a25cccc1a7e7a;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2.m_ptr), reinterpret_cast<u64*>(&l0),
                   reinterpret_cast<Unk_239a418*>(r0));
        Unk_e7b260(&l0);
        l0.field_0 = 1;
        l0.field_20 = 0;
        l0.field_18 = 0x300000003;
        l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r0));
        l0.field_58 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
        Unk_e787b0_Object* l1;
        Unk_e765a0(&l1, p0->field_10);
        r2 = Unk_e7b290(r1, p0->field_10, &l0);
        Unk_5d0e50(Unk_239a418_Ref<Unk_e787b0_Object>(l1).m_ptr);
        if (p1_ != nullptr && static_cast<u32>(r2) == 0) {
            if (r1 != nullptr) {
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf2();
                u32 v1 = 0;
                for (u64 i = 0; i < Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(r1));
                     ++i) {
                    u32 digit = static_cast<const u16*>(Unk_67bdb0_getField58(
                                    reinterpret_cast<const Unk_67bdb0*>(r1)))[i] -
                                '0';
                    v1 = v1 * 10 + (digit > 9 ? 0 : digit);
                }
                *p1_ = v1;
                reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
            } else {
                *p1_ = 0;
            }
        }
        Unk_Release(l1);
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e787b0_Count*>(&r1->field_48)->vf3();
        }
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e787b0_Count*>(&r0->field_48)->vf3();
        return r2;
    }
    return r2;
}

// 0x7100e7ad50
// (Unk_2771600::Unk_GetType, in its class: `used`, the copy is from a TU that calls it out of line)
