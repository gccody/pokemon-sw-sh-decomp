// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_239a418_Allocator;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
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
struct Unk_de3660_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_de3660_Local90_0;
struct Unk_de3660_Self_58 {
    u64 _0[0x1];
    Unk_de3660_Local90_0* field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_de3660_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de3660_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_de3660_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_de3660_Self_58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_de3660_Self_58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_de3660_Self_58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_de3660_Self_58, field_b0, 0xb0);
struct Unk_242f498;
struct Unk_23a0e68;
struct Unk_de3660_Self {
    u64 _0[0x1];
    Unk_de3660_Self_8* field_8;
    u8 _10[0x48];
    Unk_de3660_Self_58* field_58;
    Unk_Deleter<Unk_de3660_Self_8*> field_60;
    Unk_242f498* field_78;
    Unk_23a0e68* field_80;
};
PKMN_OFFSET_ASSERT(Unk_de3660_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de3660_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_de3660_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_de3660_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_de3660_Self, field_80, 0x80);
struct Unk_de3660_Local90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_de3660_Local90_0* field_0;
    u8 _8[0x18];
};
using Unk_de3660_Local90 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_de3660_Local90, field_0, 0x0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_de3660_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_de3660_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de3660_Local90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de3660_Local90_0, field_48, 0x48);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
extern u32 Unk_2771620;
Unk_23f4660_Name Unk_7950c0(const char*);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_1307dd0_call(void*, void*, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba738;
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

// 0x7100de3660
void Unk_de3660(Unk_de3660_Self* a0) {
    Unk_de3660_Self_8* p0 = a0->field_8;
    void* r0 = p0->vf2(0x110, 0x10);
    Unk_de3660_Self_58* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = reinterpret_cast<Unk_de3660_Self_58*>(new (r0) Unk_236d618());
    }
    Unk_de3660_Self_58* p1 = a0->field_58;
    a0->field_58 = r1;
    if (p1 != nullptr) {
        new (p1) Unk_236d3d8;
        Unk_de3660_Local90_0* p2 = p1->field_8;
        if (p2 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), p1);
            Unk_de3660_Local90_0* p3 = p1->field_8;
            p1->field_8 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_de3660_Local90_0_48*>(&p3->field_48)->vf3();
            }
        } else {
            p1->field_8 = nullptr;
        }
        u64 v0 = p1->field_98;
        if (v0 != 0) {
            void* p4 = p1->field_b0;
            memset(&p1->field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p4);
        }
        u64 v1 = p1->field_18;
        if (v1 != 0) {
            void* p5 = p1->field_30;
            memset(&p1->field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p5);
        }
        Unk_de3660_Local90_0* p6 = p1->field_8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_de3660_Local90_0_48*>(&p6->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        Unk_de3660_Self_8* p7 = a0->field_60.field_0;
        u64 v2 = a0->field_60.field_8;
        u64 v3 = a0->field_60.field_10;
        p7->vf3(p1, v2, v3);
    }
    a0->field_60 = Unk_Deleter<Unk_de3660_Self_8*>{p0, 0x110, 0x10};
    Unk_23f4660_Name l0 = Unk_7950c0("bin/script_event_data/rental.bin");
    Unk_de3660_Self_58* p8 = a0->field_58;
    Unk_de3660_Self_8* p9 = a0->field_8;
    void* p10 = Unk_24ba738;
    Unk_de3660_Local90_0* p12;
    {
        Unk_de3660_Local90 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(p10, 1, l0, 0, p9, nullptr);
        Unk_de3660_Local90_0* p11 = p8->field_8;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_de3660_Local90_0_48*>(&p11->field_48)->vf3();
            p8->field_8 = nullptr;
        }
        p12 = l1.field_0;
    }
    p8->field_8 = p12;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_de3660_Local90_0_48*>(&p12->field_48)->vf2();
        u64 v4 = p8->field_10;
        if (v4 != 0 || p8->field_90 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p12), p8, true);
        }
        reinterpret_cast<Unk_de3660_Local90_0_48*>(&p12->field_48)->vf3();
    }
    Unk_de3660_Self_8* p13 = a0->field_8;
    Unk_Assign(a0->field_78, Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(
                                 reinterpret_cast<Unk_239a418_Allocator*>(p13))));
    Unk_1307dd0_call(a0->field_78, Unk_AddressOf(Unk_5cfaf0_Name("common/tower_msg.dat")), true);
    Unk_de3660_Self_8* p15 = a0->field_8;
    Unk_23a0e68* r3;
    {
        Unk_2771620_Scope s1(p15);
        r3 = static_cast<Unk_23a0e68*>(p15->vf2(0x80, 8));
        if (r3 == nullptr) {
            p15->vf23();
        }
        new (r3) Unk_23a0e68(0x80);
        r3->field_8 = p15;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
    }
    if (r3 != nullptr) {
        reinterpret_cast<Unk_de3660_Self_80_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p16 = a0->field_80;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_de3660_Self_80_48*>(&p16->field_48)->vf3();
        a0->field_80 = nullptr;
    }
    a0->field_80 = r3;
}
