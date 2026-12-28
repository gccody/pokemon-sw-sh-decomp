// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
#include <new>

struct Unk_17e9010_Result;
struct Unk_661790_Self;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct EventType;
}
}  // namespace nn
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
    T* Get() const { return m_ptr; }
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
struct Unk_6602c0_Self_8;
struct Unk_6602c0_Freer {
    void operator()(void* ptr) const;
    Unk_6602c0_Self_8* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_6602c0_Self_a0;
struct Unk_6602c0_Self_8;
struct Unk_6602c0_Freer1 {
    void operator()(Unk_6602c0_Self_a0* ptr) const;
    Unk_6602c0_Self_8* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_6602c0_Self_80;
struct Unk_6602c0_Self_8;
struct Unk_6602c0_Freer2 {
    void operator()(Unk_6602c0_Self_80* ptr) const;
    Unk_6602c0_Self_8* field_0;
    u64 field_8;
    u64 field_10;
};
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_6602c0_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_6602c0_Self_8* field_8;
    u8 _10[0x38];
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
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_6602c0_Self_80;
struct Unk_6602c0_Self_a0;
struct Unk_239fa10 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_239fa10(void*, u32, u32);
    std::unique_ptr<void, Unk_6602c0_Freer> field_60;
    std::unique_ptr<Unk_6602c0_Self_80, Unk_6602c0_Freer2> field_80;
    std::unique_ptr<Unk_6602c0_Self_a0, Unk_6602c0_Freer1> field_a0;
    u64 field_c0;
    u16 field_c8;
    bool field_ca;
};
PKMN_OFFSET_ASSERT(Unk_239fa10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_ca, 0xca);
struct Unk_6602c0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_6602c0_Self_a0 {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6602c0_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6602c0_Self_a0, field_8, 0x8);
struct Unk_17e9100_Result;
struct Unk_6602c0_Self_80 {
    virtual void vf0();
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6602c0_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6602c0_Self_80, field_10, 0x10);
struct Unk_6602c0_Arg1_0;
struct Unk_6602c0_Arg1 {
    Unk_6602c0_Arg1_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6602c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6602c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6602c0_Arg1, field_18, 0x18);
struct Unk_236d888_Data_0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_236d888_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_236d888_Data_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_236d888_Data_0, field_2, 0x2);
struct Unk_6602c0_Arg1_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6602c0_Arg1_0, field_60, 0x60);
struct Unk_239fac0 {
    virtual ~Unk_239fac0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_239fac0();
};
extern u32 Unk_2771620;
class Unk_660b60 {
public:
    Unk_660b60();
};
void Unk_660cc0(void*);
namespace nn {
namespace os {
void InitializeEvent(nn::os::EventType*, bool, nn::os::EventClearMode);
}
}  // namespace nn
void Unk_661290(void*);
void Unk_661790(Unk_661790_Self*, u32, u64);
extern "C" int isalpha(int);
extern "C" char* strchr(const char*, int);
void Unk_6617f0(void*, void*);
void Unk_661cf0(void*, u64, void*);
void Unk_6634d0(void*, void*);
void Unk_662fb0(void*, void*);
void Unk_661d80(void*, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_236d888_Data_0* Unk_236d888;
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
inline Unk_239fac0::Unk_239fac0() {}

inline void Unk_6602c0_Freer::operator()(void* ptr) const {
    Unk_660cc0(ptr);
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_6602c0_Freer1::operator()(Unk_6602c0_Self_a0* ptr) const {
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_6602c0_Freer2::operator()(Unk_6602c0_Self_80* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}

// 0x71006602c0
Unk_239fa10::Unk_239fa10(void* a0, u32, u32) : Unk_239a418() {
    Unk_6602c0_Arg1* p1_ = static_cast<Unk_6602c0_Arg1*>(a0);
    Unk_6602c0_Self_8* p0 = field_8;
    field_c0 = static_cast<u64>(-1);
    field_c8 = 0;
    field_ca = false;
    void* r0 = p0->vf2(0x858, 8);
    {
        Unk_2771620_Scope s0(p0);
        new (r0) Unk_660b60;
    }
    field_60 = std::unique_ptr<void, Unk_6602c0_Freer>(reinterpret_cast<void*>(r0),
                                                       Unk_6602c0_Freer{p0, 0x858, 8});
    u32 l1;
    u32 l0;
    l0 = static_cast<u32>(-1);
    l1 = static_cast<u32>(-1);
    Unk_6602c0_Self_8* p2 = field_8;
    Unk_6602c0_Self_a0* r1 = static_cast<Unk_6602c0_Self_a0*>(p2->vf2(0x28, 8));
    {
        Unk_2771620_Scope s1(p2);
        r1->field_0 = 0;
        memset(r1->field_8, 0, 0x20);
    }
    field_a0 =
        std::unique_ptr<Unk_6602c0_Self_a0, Unk_6602c0_Freer1>(r1, Unk_6602c0_Freer1{p2, 0x28, 8});
    nn::os::InitializeEvent(reinterpret_cast<nn::os::EventType*>(field_a0.get()), false,
                            static_cast<nn::os::EventClearMode>(0));
    {
        Unk_2771620_Scope s2(field_8);
        Unk_661290(field_60.get());
    }
    Unk_661790(static_cast<Unk_661790_Self*>(field_60.get()), 1,
               reinterpret_cast<u64>(field_a0.get()));
    u64 v0 = p1_->field_18;
    Unk_236d888_Data_0** p5;
    if (v0 != 0) {
        Unk_6602c0_Arg1_0* p4 = p1_->field_0;
        p5 = p4 == nullptr ? &Unk_236d888 : reinterpret_cast<Unk_236d888_Data_0**>(p4->field_60);
    } else {
        p5 = reinterpret_cast<Unk_236d888_Data_0**>(p1_->field_10);
    }
    Unk_236d888_Data_0* p6 = *p5;
    s32 r2 = isalpha(p6->field_0);
    if (r2 != 0 && p6->field_1 == 0x3a && p6->field_2 == 0x2f &&
        strchr(reinterpret_cast<const char*>(p6), 0x5c) == nullptr) {
        void* p7 = field_60.get();
        Unk_236d888_Data_0** p9;
        if (v0 != 0) {
            Unk_6602c0_Arg1_0* p8 = p1_->field_0;
            p9 =
                p8 == nullptr ? &Unk_236d888 : reinterpret_cast<Unk_236d888_Data_0**>(p8->field_60);
        } else {
            p9 = reinterpret_cast<Unk_236d888_Data_0**>(p1_->field_10);
        }
        Unk_6617f0(p7, *p9);
    } else {
        Unk_6602c0_Self_8* p10 = field_8;
        void* r3 = p10->vf2(0x18, 8);
        {
            Unk_2771620_Scope s3(p10);
            new (r3) Unk_239fac0();
            static_cast<Unk_6602c0_Self_80*>(r3)->field_8 = 0;
            static_cast<Unk_6602c0_Self_80*>(r3)->field_10 = 0;
        }
        field_80 = std::unique_ptr<Unk_6602c0_Self_80, Unk_6602c0_Freer2>(
            static_cast<Unk_6602c0_Self_80*>(r3), Unk_6602c0_Freer2{p10, 0x18, 8});
        Unk_6602c0_Self_80* p12 = field_80.get();
        void* p13 = field_60.get();
        Unk_236d888_Data_0** p15;
        if (p1_->field_18 != 0) {
            Unk_6602c0_Arg1_0* p14 = p1_->field_0;
            p15 = p14 == nullptr ? &Unk_236d888
                                 : reinterpret_cast<Unk_236d888_Data_0**>(p14->field_60);
        } else {
            p15 = reinterpret_cast<Unk_236d888_Data_0**>(p1_->field_10);
        }
        Unk_661cf0(p13, reinterpret_cast<u64>(p12), *p15);
    }
    Unk_6634d0(field_60.get(), &l1);
    Unk_662fb0(field_60.get(), &l0);
    Unk_661d80(field_60.get(), true);
}
