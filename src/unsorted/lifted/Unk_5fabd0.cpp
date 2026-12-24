// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1789940_Pool;
struct Unk_1789ac0;
struct Unk_1789ad0;
struct Unk_1789b30_Object;
struct Unk_17e9010_Result;
struct Unk_61b490;
struct Unk_61c150;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_24ba110_Data_0 {
    u64 _0[0xa];
    u8 field_50[0x94];
    u8 field_e4[0xc];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0, field_f0, 0xf0);
struct Unk_5fabd0_Return_0;
struct Unk_5fabd0_Return {
    Unk_5fabd0_Return() {}
    Unk_5fabd0_Return(const Unk_5fabd0_Return&);
    Unk_5fabd0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5fabd0_Return, field_0, 0x0);
struct Unk_5fabd0_Return_0 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
    u64 field_d8;
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_5fabd0_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5fabd0_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5fabd0_Return_0, field_e0, 0xe0);
struct Unk_239bb58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_239b8d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};
struct Unk_239c100 {
    __attribute__((used)) static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b8d8::Unk_GetType());
        return &type;
    }
};
struct Unk_239cce0;
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>> {
    void reserve(u64);
    u64 _0[0x1];
    void** field_8;
    void** field_10;
    u64 field_18;
    u8 _20[0x10];
    struct {
        Unk_239cce0* field_30;
        u64 field_38;
        u8 field_40;
        u8 _41[0xf];
    };
};
struct Unk_61b200_Arg3_30;
struct Unk_61b200_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
    virtual void vf5();
    virtual Unk_239a418_Ref<void> vf6(void*, u32);
    u8 _8[0x28];
    Unk_61b200_Arg3_30* field_30;
    u8 _38[0x8];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_61b200_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_61b200_Arg3, field_40, 0x40);
struct Unk_61b200_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239cce0* vf2(u64, u64);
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
struct Unk_239cce0 {
    Unk_239cce0(void*);
    u64 _0[0x1];
    Unk_61b200_Arg1* field_8;
    Unk_239cce0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239cce0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_48, 0x48);
struct Unk_61b200_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61b200_Arg3_30_68 {
    u64 _0[0x4c];
    u64 field_260;
    u64 field_268;
};
PKMN_OFFSET_ASSERT(Unk_61b200_Arg3_30_68, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_61b200_Arg3_30_68, field_268, 0x268);
struct Unk_61b200_Arg3_30 {
    u64 _0[0xd];
    Unk_61b200_Arg3_30_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_61b200_Arg3_30, field_68, 0x68);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_61c150>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61c150>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
Unk_5fabd0_Return Unk_5f94a0(void*);
void Unk_1789ac0_set(Unk_1789ac0*);
void Unk_1789b30(Unk_1789940_Pool*, s32, const Unk_1789b30_Object*);
void Unk_1789b70(const Unk_1789940_Pool*, u64*, s32);
void Unk_1789ad0_set(Unk_1789ad0*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba110_Data_0* Unk_24ba110;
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

// 0x71005fabd0
Unk_5fabd0_Return Unk_5fabd0(void* a0) {
    Unk_5fabd0_Return result;
    Unk_24ba110_Data_0* p0 = Unk_24ba110;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_e4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_f0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    new (&result) Unk_5fabd0_Return(Unk_5f94a0(Unk_24ba110));
    Unk_24ba110_Data_0* p1 = Unk_24ba110;
    Unk_5fabd0_Return_0* p2 = result.field_0;
    Unk_1789ac0_set(reinterpret_cast<Unk_1789ac0*>(p1->field_50));
    Unk_1789b30(reinterpret_cast<Unk_1789940_Pool*>(p1->field_50), p2->field_e0,
                static_cast<const Unk_1789b30_Object*>(a0));
    Unk_1789b70(reinterpret_cast<const Unk_1789940_Pool*>(p1->field_50),
                reinterpret_cast<u64*>(p2->field_d0), p2->field_e0);
    Unk_1789ad0_set(reinterpret_cast<Unk_1789ad0*>(p1->field_50));
    p2->field_d8 = 0;
    __atomic_exchange_n(&*&p0->field_f0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_e4));
    return result;
}

// 0x710060ae90
// (Unk_239c100::Unk_GetType, in its class: `used`, the copy is from a TU that calls it out of line)

// 0x710061b200
void Unk_61b200(void* a0, void* a1, void* a2, void* a3) {
    Unk_61b200_Arg1* p1_ = static_cast<Unk_61b200_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_61b200_Arg3* p3_ = static_cast<Unk_61b200_Arg3*>(a3);
    new (static_cast<u8*>(a0) - 0x0) Unk_2771620_Vector();
    static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
        ->field_30 = nullptr;
    static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
        ->field_38 = 0;
    u64 r0 = p3_->vf4();
    static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
        ->field_38 = *p2_ | r0;
    static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
        ->field_40 = p3_->field_40;
    Unk_239cce0* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = p1_->vf2(0x1a0, 0x10);
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_239cce0(p3_);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x1a0;
        r1->field_20 = 0x10;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_61b200_Self_30_48*>(&r1->field_48)->vf2();
    }
    Unk_239cce0* p0 =
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
            ->field_30;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_61b200_Self_30_48*>(&p0->field_48)->vf3();
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
            ->field_30 = nullptr;
    }
    static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
        ->field_30 = r1;
    Unk_61b200_Arg3_30* p1 = p3_->field_30;
    Unk_61b200_Arg3_30_68* p2 = p1->field_68;
    static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
        ->reserve(
            static_cast<u64>(static_cast<u32>(reinterpret_cast<Unk_Stride<0x60>*>(p2->field_268) -
                                              reinterpret_cast<Unk_Stride<0x60>*>(p2->field_260))));
    Unk_61b200_Arg3_30_68* p3 = p1->field_68;
    if (static_cast<u32>(reinterpret_cast<Unk_Stride<0x60>*>(p3->field_268) -
                         reinterpret_cast<Unk_Stride<0x60>*>(p3->field_260)) == 0) {
        return;
    }
    u32 v0 = 0;
    Unk_61b200_Arg3_30_68* p6;
    do {
        {
            Unk_239a418_Ref<void> l0 = p3_->vf6(
                *&static_cast<
                      std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                       Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
                      ->field_30,
                v0);
            if (l0.m_ptr != nullptr) {
                void** p4 =
                    static_cast<
                        std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
                        ->field_8;
                if (p4 <
                    static_cast<
                        std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
                        ->field_10) {
                    {
                        Unk_2771620_Scope s1(reinterpret_cast<void*>(
                            static_cast<std::__1::vector<
                                Unk_239a418_Ref2<Unk_61b490>,
                                Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(a0)
                                ->field_18));
                        void* p5 = l0.m_ptr;
                        l0.m_ptr = nullptr;
                        *p4 = p5;
                    }
                    ++static_cast<
                          std::__1::vector<Unk_239a418_Ref2<Unk_61b490>,
                                           Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61b490>>>*>(
                          a0)
                          ->field_8;
                } else {
                    static_cast<
                        std::__1::vector<Unk_239a418_Ref2<Unk_61c150>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_61c150>>>*>(a0)
                        ->__push_back_slow_path<Unk_239a418_Ref2<Unk_61c150>>(
                            static_cast<Unk_239a418_Ref2<Unk_61c150>&&>(
                                *reinterpret_cast<Unk_239a418_Ref2<Unk_61c150>*>(&l0)));
                }
            }
        }
        p6 = p1->field_68;
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 < static_cast<u32>(reinterpret_cast<Unk_Stride<0x60>*>(p6->field_268) -
                                   reinterpret_cast<Unk_Stride<0x60>*>(p6->field_260)));
}
