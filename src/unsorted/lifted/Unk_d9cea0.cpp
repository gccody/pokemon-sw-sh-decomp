// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_12f9ef0_Info;
struct Unk_17e9010_Result;
struct Unk_23a8100_Self;
struct Unk_23e8ee0_View;
struct Unk_762d50;
struct Unk_762fd0;
struct Unk_7847d0;
struct Unk_ccb8c0_Arg;
struct Unk_d9d210_Args;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_23e8ee0;
struct Unk_27e06c8_Data_0_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e8ee0* vf2(u64, u64);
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
struct Unk_23e8ee0 {
    Unk_23e8ee0(void*);
    u64 _0[0x1];
    Unk_27e06c8_Data_0_a8* field_8;
    Unk_23e8ee0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_48, 0x48);
struct Unk_d9cea0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual void* vf11(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_d9cea0_Locald0 {
    u32 field_0;
    u8 _4[0xc];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u8 field_3c;
    u8 _3d[0x3];
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Locald0, field_40, 0x40);
struct Unk_d9cea0_Localf0 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_d9cea0_Localf0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Localf0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Localf0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Localf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d9cea0_Localf0, field_18, 0x18);
struct Unk_ccb8c0_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    template <class T0>
    T0* Create(Unk_ccb8c0_Arg*);
};
struct Unk_d4e390_Object {
    u32 _0[0xdb];
    union {
        u32 field_36c;
        struct {
            u32 field_36c_0 : 2, : 30;
        };
    };
    u8 _370[0x260];
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_5d0, 0x5d0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_27e06c8_Data_0 {
    u64 _0[0x15];
    Unk_27e06c8_Data_0_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data_0, field_a8, 0xa8);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_d9cea0_S0 {
    u64 _0[0x4];
};
extern u32 Unk_2771620;
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_794330(Unk_23a8100_Self*, const void*);
bool Unk_762d50_call(const Unk_762d50*);
bool Unk_767950(void*, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
void* Unk_d9d210(Unk_23e8ee0_View*, const Unk_d9d210_Args&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_ccb8c0_Owner* Unk_27d6158;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern Unk_27e06c8_Data_0* Unk_27e06c8;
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

// 0x7100d9cea0
void Unk_d9cea0() {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_ccb8c0_Owner* p1 = Unk_27d6158;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p0->field_90));
    Unk_24ba5a8_Data_0_90_58* p3 =
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>&>(p2.m_ptr->field_58))
            .m_ptr;
    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p3));
    {
        Unk_5cfaf0_Name l0(("MutePM_at_Recovering"));
        Unk_24ba4f0_Data_0* p4 = Unk_24ba4f0;
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p4->field_108),
                   reinterpret_cast<const void*>(&l0));
        Unk_27e06c8_Data_0_a8* p5 = Unk_27e06c8->field_a8;
        Unk_23e8ee0* r1;
        {
            Unk_2771620_Scope s0(p5);
            r1 = p5->vf2(0x98, 8);
            if (r1 == nullptr) {
                p5->vf23();
            }
            new (r1) Unk_23e8ee0(p5);
            r1->field_8 = p5;
            r1->field_10 = r1;
            r1->field_18 = 0x98;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_d9cea0_Result_48*>(&r1->field_48)->vf2();
        }
        if (r0 != 0) {
            u32 v0 = 0;
            u32 v1 = 0;
            do {
                void* r2 = p3->vf11(v0);
                u32 v6;
                if (r2 != nullptr && !Unk_762d50_call(static_cast<const Unk_762d50*>(r2)) &&
                    !Unk_767950(r2, 2)) {
                    Unk_d9cea0_Locald0 l1;
                    l1.field_0 = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x4) = 0;
                    l1.field_10 = 0xcbf29ce484222645;
                    l1.field_18 = 0xcbf29ce484222645;
                    l1.field_20 = 0xcbf29ce484222645;
                    l1.field_28 = 0xcbf29ce484222645;
                    l1.field_40 = 0;
                    memset(&l1.field_30, 0, 0xd);
                    Unk_d9cea0_Localf0 l2;
                    l2.field_0 = 0;
                    l2.field_4 = 0;
                    l2.field_8 = 0;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l2) + 0xc) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0x10) = 0;
                    l2.field_18 = static_cast<u32>(-1);
                    Unk_d9cea0_S0 l3;
                    snprintf(reinterpret_cast<char*>(&l3), 0x20, "%s%02d", "HealPoke_", v1);
                    l1.field_10 = Unk_Hash(reinterpret_cast<const char*>(&l3));
                    Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l2),
                                static_cast<const Unk_762fd0*>(r2));
                    l1.field_18 = 0xfb0600093042adfc;
                    u32 v2 = l2.field_0;
                    u16 v3 = l2.field_4;
                    u32 v4 = l2.field_8;
                    u8 v5 = l2.field_c;
                    l1.field_30 = v2;
                    l1.field_38 = v4;
                    l1.field_34 = v3;
                    l1.field_3c = v5;
                    l1.field_40 = l2.field_10;
                    Unk_d4e390_Object* r3 =
                        p1->Create<Unk_d4e390_Object>(static_cast<Unk_ccb8c0_Arg*>(
                            Unk_d9d210(reinterpret_cast<Unk_23e8ee0_View*>(r1),
                                       *reinterpret_cast<Unk_d9d210_Args*>(&l1))));
                    r3->field_5d0 = l2.field_18;
                    r3->field_36c_0 = 0;
                    v6 = v1 + 1;
                } else {
                    v6 = v1;
                }
                u32 v7 = v0 + 1;
                v0 = v7;
                v1 = v6;
            } while (v0 != r0);
        }
        p1->vf7(1);
        if (r1 != nullptr) {
            reinterpret_cast<Unk_d9cea0_Result_48*>(&r1->field_48)->vf3();
        }
    }
}
