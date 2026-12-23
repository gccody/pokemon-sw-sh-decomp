// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_5cfaf0_Name;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
struct Unk_e58680_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_e58680_Self_620_8;
struct Unk_e58680_Self_620 {
    u64 _0[0x1];
    Unk_e58680_Self_620_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e58680_Self_620, field_8, 0x8);
struct Unk_e58680_Self {
    u64 _0[0x34];
    u64 field_1a0;
    u8 _1a8[0x478];
    Unk_e58680_Self_620* field_620;
    Unk_Deleter<Unk_e58680_Arg1*> field_628;
};
PKMN_OFFSET_ASSERT(Unk_e58680_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e58680_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_e58680_Self, field_628, 0x628);
struct Unk_e58680_Self_620_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e58680_S0;
struct Unk_e58680_Local98_18;
struct Unk_e58680_Local98 {
    u64 field_0;
    Unk_e58680_S0* field_8;
    u64 field_10;
    Unk_e58680_Local98_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e58680_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e58680_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e58680_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e58680_Local98, field_18, 0x18);
struct Unk_e58680_Local98_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e58680_Self_620_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e58680_Self_620_8, field_48, 0x48);
struct Unk_e58680_Local98_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e58680_Local98_18, field_48, 0x48);
struct Unk_e58680_S0 {
    u64 _0[0x4];
};
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158();
};
extern u32 Unk_2771620;
bool Unk_c8a780(void*, void*, void*, void*, void*, u64, u64);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern "C" unsigned long strlen(const char*);
void Unk_793d10(Unk_23a8158*, const Unk_5cfaf0_Name&);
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
inline Unk_23a8158::Unk_23a8158() {}

// 0x7100e58680
bool Unk_e58680(Unk_e58680_Self* a0,
                Unk_e58680_Arg1* a1,
                void** a2,
                void** a3,
                void** a4,
                u64 a5,
                u64 a6) {
    if (!Unk_PassAll(Unk_c8a780, a0, a1, Unk_239a418_Ref<void>(*a2), Unk_239a418_Ref<void>(*a3),
                     Unk_239a418_Ref<void>(*a4), a5, a6)) {
        return false;
    }
    if (a0->field_620 == nullptr) {
        Unk_e58680_S0 l0;
        memset(&l0, 0, 0x20);
        void* r0 = a1->vf2(0x10, 8);
        {
            Unk_2771620_Scope s0(a1);
            new (r0) Unk_23a8158();
            static_cast<Unk_e58680_Self_620*>(r0)->field_8 = nullptr;
        }
        Unk_e58680_Self_620* p0 = a0->field_620;
        a0->field_620 = static_cast<Unk_e58680_Self_620*>(r0);
        if (p0 != nullptr) {
            Unk_e58680_Self_620_8* p1 = p0->field_8;
            new (p0) Unk_23a8158;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_e58680_Self_620_8_48*>(&p1->field_48)->vf3();
                p0->field_8 = nullptr;
            }
            a0->field_628.field_0->vf3(p0, a0->field_628.field_8, a0->field_628.field_10);
        }
        a0->field_628 = Unk_Deleter<Unk_e58680_Arg1*>{a1, 0x10, 8};
        snprintf(reinterpret_cast<char*>(&l0), 0x20, "%lu", a0->field_1a0);
        Unk_e58680_Self_620* p2 = a0->field_620;
        u64 r1 = strlen(reinterpret_cast<const char*>(&l0));
        Unk_e58680_Local98 l1;
        l1.field_0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        l1.field_8 = &l0;
        l1.field_10 = r1;
        l1.field_18 = nullptr;
        Unk_793d10(reinterpret_cast<Unk_23a8158*>(p2), *reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
        Unk_e58680_Local98_18* p3 = l1.field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e58680_Local98_18_48*>(&p3->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    return true;
}
