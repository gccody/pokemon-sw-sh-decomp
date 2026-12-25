// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_11069b0_String;
struct Unk_17e9010_Result;
struct Unk_239a418;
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
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_13a2060_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_13a2060_Local38_0;
struct Unk_13a2060_Self_60 {
    u64 _0[0x1];
    Unk_13a2060_Local38_0* field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_60, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_60, field_b0, 0xb0);
struct Unk_13a2060_Self_f0;
struct Unk_13a2060_Self {
    u64 _0[0x1];
    Unk_13a2060_Self_8* field_8;
    u8 _10[0x50];
    Unk_13a2060_Self_60* field_60;
    Unk_Deleter<Unk_13a2060_Self_8*> field_68;
    u8 _80[0x58];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    Unk_13a2060_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_13a2060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_13a2060_Self, field_f0, 0xf0);
struct Unk_13a2060_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_13a2060_Local38_0* field_0;
};
using Unk_13a2060_Local38 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_13a2060_Local38, field_0, 0x0);
struct Unk_13a2060_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13a2060_Self_f0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a2060_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a2060_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a2060_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a2060_Arg1, field_18, 0x18);
struct Unk_13a2060_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a2060_Local38_0, field_48, 0x48);
struct Unk_13a2060_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a2060_Self_f0, field_48, 0x48);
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
void Unk_5e2bc0(Unk_239a418*, void*);
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String&);
void Unk_5e2930(Unk_239a418*, void*, u32);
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

// 0x71013a2060
void Unk_13a2060(Unk_13a2060_Self* a0, Unk_13a2060_Arg1* a1) {
    Unk_13a2060_Self_8* p0 = a0->field_8;
    void* r0 = p0->vf2(0x110, 0x10);
    Unk_13a2060_Self_60* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = reinterpret_cast<Unk_13a2060_Self_60*>(new (r0) Unk_236d618());
    }
    Unk_13a2060_Self_60* p1 = a0->field_60;
    a0->field_60 = r1;
    if (p1 != nullptr) {
        new (p1) Unk_236d3d8;
        Unk_13a2060_Local38_0* p2 = p1->field_8;
        if (p2 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), p1);
            Unk_13a2060_Local38_0* p3 = p1->field_8;
            p1->field_8 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_13a2060_Local38_0_48*>(&p3->field_48)->vf3();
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
        Unk_13a2060_Local38_0* p6 = p1->field_8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_13a2060_Local38_0_48*>(&p6->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        Unk_13a2060_Self_8* p7 = a0->field_68.field_0;
        u64 v2 = a0->field_68.field_8;
        u64 v3 = a0->field_68.field_10;
        p7->vf3(p1, v2, v3);
    }
    a0->field_68 = Unk_Deleter<Unk_13a2060_Self_8*>{p0, 0x110, 0x10};
    u64 v4 = a1->field_0;
    a0->field_d8 = v4;
    u64 v5 = a1->field_8;
    a0->field_e0 = v5;
    u64 v6 = a1->field_10;
    a0->field_e8 = v6;
    Unk_Share(a0->field_f0, a1->field_18);
    Unk_13a2060_Self_60* p10 = a0->field_60;
    Unk_23f4660_Name l0 = Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(a1));
    Unk_13a2060_Self_8* p11 = a0->field_8;
    void* p12 = Unk_24ba738;
    Unk_13a2060_Local38 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(p12, 1, l0, 0, p11, nullptr);
    Unk_13a2060_Local38_0* p13 = p10->field_8;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_13a2060_Local38_0_48*>(&p13->field_48)->vf3();
        p10->field_8 = nullptr;
    }
    Unk_13a2060_Local38_0* p14 = l1.field_0;
    p10->field_8 = p14;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_13a2060_Local38_0_48*>(&p14->field_48)->vf2();
        u64 v7 = p10->field_10;
        if (v7 != 0 || p10->field_90 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p14), p10, true);
        }
        reinterpret_cast<Unk_13a2060_Local38_0_48*>(&p14->field_48)->vf3();
    }
}
