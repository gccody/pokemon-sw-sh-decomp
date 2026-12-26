// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_2399d08_Fieldc0;
template <typename>
struct Unk_239a418_Ref;
class Unk_239a418_Handle;
template <class T>
class Unk_5cb100_Array;
using Unk_5cc6b0_Array = Unk_5cb100_Array<Unk_239a418_Ref<Unk_239a418_Handle>>;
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_23982a8 : Unk_2399bf0 {
    void vf0();
    Unk_23982a8();
    u64 field_78;
    u8 _80[0x8];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x60];
    u8 field_110[0x80];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u8 field_1a8[0x40];
    u64 field_1e8;
    u64 field_1f0;
    u32 field_1f8;
    u8 _1fc[0x4];
    u8 field_200[0x18];
    u64 field_218;
    u64 field_220;
    u32 field_228;
    u8 _22c[0x4];
    u8 field_230[0x50];
    u8 field_280[0x80];
    u8 field_300[0x80];
    u8 field_380[0x80];
    u16 field_400;
    bool field_402;
    u8 _403[0x9];
    u32 field_40c;
    u8 field_410[0x30];
    u8 field_440[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_402, 0x402);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_40c, 0x40c);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_440, 0x440);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23983c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983c0() {}
};
struct Unk_5bb840_Return_0;
struct Unk_5bb840_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5bb840_Return_0* vf2(u64, u64);
};
struct Unk_5bb840_Return_0 {
    u64 _0[0x1];
    u8 field_8[0x20];
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x80];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return_0, field_160, 0x160);
struct Unk_5bb840_Return {
    Unk_5bb840_Return_0* field_0;
    Unk_5bb840_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5bb840_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bb840_Return, field_18, 0x18);
struct Unk_2398ca8 {
    virtual ~Unk_2398ca8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u64 field_8;
    alignas(16) u8 field_10[0x160];
};
struct Unk_23c2620 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c2620() {}
};
struct Unk_2398d98_Parent {
    virtual ~Unk_2398d98_Parent();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2398d98_Parent(u64);
    u8 _8[0x20];
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_2398d98_Parent, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2398d98_Parent, field_30, 0x30);
struct Unk_2398d98 : Unk_2398d98_Parent {
    ~Unk_2398d98();
    Unk_2398d98(u64);
    u32 field_38;
    u8 _3c[0x4];
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x80];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_2398d98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2398d98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2398d98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2398d98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2398d98, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2398d98, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2398d98, field_160, 0x160);
struct Unk_5c7eb0_Self_e8;
struct Unk_5c7eb0_Self {
    u64 _0[0x15];
    void* field_a8;
    u8 _b0[0x38];
    Unk_5c7eb0_Self_e8* field_e8;
    u8 _f0[0x18];
    u8 field_108[0x8];
    bool field_110;
};
PKMN_OFFSET_ASSERT(Unk_5c7eb0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5c7eb0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5c7eb0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_5c7eb0_Self, field_110, 0x110);
struct Unk_5c7eb0_Self_e8_40_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_5c7eb0_Self_e8_40_0, field_54, 0x54);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x110];
    u64 field_160;
    u8 _168[0xb0];
    u8 field_218;
    u8 _219[0x3];
    u32 field_21c;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2399268, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2399268, field_21c, 0x21c);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5c7eb0_Self_e8 {
    u64 _0[0x8];
    Unk_5c7eb0_Self_e8_40_0** field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5c7eb0_Self_e8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c7eb0_Self_e8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_65ccf0(Unk_2399d08_Fieldc0*);
extern u32 Unk_2771620;
void Unk_5cc6b0(void*, Unk_5cc6b0_Array*, Unk_5cc6b0_Array*);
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
inline Unk_2398d98_Parent::Unk_2398d98_Parent(u64 v3) {
    field_28 = v3;
    field_30 = 0;
}

inline Unk_2398d98::Unk_2398d98(u64 v3) : Unk_2398d98_Parent(v3) {
    field_40 = 0x3f800000;
    field_38 = 0;
    field_58 = 0;
    memset(field_e0, 0, 0x20);
    memset(field_60, 0, 0x20);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_5bb840_Return_0*>(this)) + 0x50) Unk_23c2620;
    field_160 = 0;
    field_48 = 0;
}

// 0x71005988d0
Unk_23982a8::Unk_23982a8() : Unk_2399bf0(1) {
    field_98 = 0;
    memset(field_110, 0, 0x20);
    field_a0 = 0;
    field_a8 = 0;
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_23983c0;
    field_1a0 = 0;
    field_88 = 0;
    field_90 = 0;
    memset(field_1a8, 0, 0x40);
    field_78 = 0;
    field_190 = 0;
    field_198 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_1e8 = v3;
    field_1f0 = 0;
    field_1f8 = 0;
    memset(field_200, 0, 0x18);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_400 = 0x101;
    field_218 = v7;
    field_220 = 0;
    field_228 = 0;
    void* p0 = field_410;
    memset(field_280, 0, 0x20);
    memset(field_300, 0, 0x20);
    memset(field_380, 0, 0x20);
    memset(field_230, 0, 0x48);
    field_402 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x404) = 1;
    field_40c = 0x3f800000;
    Unk_65ccf0(static_cast<Unk_2399d08_Fieldc0*>(p0));
    memset(field_440, 0, 0x40);
}

// 0x71005bb840
Unk_5bb840_Return Unk_5bb840(void* a0) {
    Unk_5bb840_Self* self = static_cast<Unk_5bb840_Self*>(a0);
    Unk_5bb840_Return result;
    Unk_5bb840_Return_0* r0 = self->vf2(0x170, 0x10);
    {
        Unk_2771620_Scope s0(self);
        new (r0) Unk_2398ca8();
        memset(r0->field_8, 0, 0x20);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v2;
        if (r1 != nullptr) {
            u64 v0 = r1->field_80;
            if (v0 != 0) {
                u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v0];
                v2 = v1;
            } else {
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
        u64 v3;
        if (v2 == 0) {
            u64 r2 = Unk_65d700();
            v3 = r2;
        } else {
            v3 = v2;
        }
        new (r0) Unk_2398d98(v3);
        result.field_0 = r0;
        result.field_8 = self;
        result.field_10 = 0x170;
        result.field_18 = 0x10;
    }
    return result;
}

// 0x71005c7eb0
void Unk_5c7eb0(void* a0) {
    Unk_5c7eb0_Self* self = static_cast<Unk_5c7eb0_Self*>(a0);
    self->field_110 = false;
    Unk_5cc6b0(self->field_108, static_cast<Unk_5cc6b0_Array*>(self->field_a8),
               reinterpret_cast<Unk_5cc6b0_Array*>(self->field_e8));
    Unk_5c7eb0_Self_e8* p0 = self->field_e8;
    u64 v0 = p0->field_48;
    if (v0 == 0) {
        return;
    }
    Unk_5c7eb0_Self_e8_40_0** p1 = p0->field_40;
    Unk_5c7eb0_Self_e8_40_0** p2 = &p1[v0];
    Unk_5c7eb0_Self_e8_40_0** p3 = p1;
    do {
        Unk_5c7eb0_Self_e8_40_0* p4 = *p3;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_5c7eb0_Self_e8_40_0* p5 = *p3;
                Unk_2399268* p6;
                if (p5 != nullptr) {
                    Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p5).Release();
                    if (r0 == nullptr) {
                        p6 = nullptr;
                    } else {
                        p6 = r0;
                    }
                } else {
                    p6 = nullptr;
                }
                if (p6->field_218 != 0) {
                    ++p6->field_21c;
                }
                if (p6->field_160 != 0) {
                    self->field_110 = 1 != 0;
                }
                reinterpret_cast<Unk_2399268_Object_48*>(&p6->field_48)->vf3();
            }
        }
        p3 = p3 + 1;
    } while (p3 != p2);
}
