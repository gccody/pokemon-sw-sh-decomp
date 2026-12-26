// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_e7ea90_Self;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_eaa040_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_ec08e0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_ec08e0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_ec08e0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_8;
struct Unk_ec08e0_Self_60;
struct Unk_ec08e0_Self_228;
struct Unk_ec08e0_Self_240;
struct Unk_ec08e0_Self_248;
struct Unk_ec08e0_Self_250;
struct Unk_ec08e0_Self_258;
struct Unk_ec08e0_Self_260;
struct Unk_ec08e0_Self_268;
struct Unk_ec08e0_Self_2c8;
struct Unk_ec08e0_Self {
    u64 _0[0x1];
    Unk_ec08e0_Self_8* field_8;
    u8 _10[0x50];
    Unk_ec08e0_Self_60* field_60;
    u8 _68[0x8];
    Unk_ec08e0_Self_70* field_70;
    u8 _78[0x1b0];
    Unk_ec08e0_Self_228* field_228;
    u8 _230[0x10];
    Unk_ec08e0_Self_240* field_240;
    Unk_ec08e0_Self_248* field_248;
    Unk_ec08e0_Self_250* field_250;
    Unk_ec08e0_Self_258* field_258;
    Unk_ec08e0_Self_260* field_260;
    Unk_ec08e0_Self_268* field_268;
    u8 _270[0x20];
    Unk_ec08e0_Self_228* field_290;
    Unk_ec08e0_Self_240* field_298;
    Unk_ec08e0_Self_248* field_2a0;
    Unk_ec08e0_Self_250* field_2a8;
    Unk_ec08e0_Self_258* field_2b0;
    Unk_ec08e0_Self_260* field_2b8;
    Unk_ec08e0_Self_268* field_2c0;
    Unk_ec08e0_Self_2c8* field_2c8;
    u8 _2d0[0x8];
    u64 field_2d8;
    u64 field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self, field_2e0, 0x2e0);
struct Unk_ec08e0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_60_60, field_68, 0x68);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_ec08e0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a0e68;
struct Unk_ec08e0_Self_8 {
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_ec08e0_Self_8* field_8;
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
struct Unk_ec08e0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ec08e0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec08e0_Self_60 {
    u64 _0[0xc];
    Unk_ec08e0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_60, field_60, 0x60);
struct Unk_ec08e0_Local58_0 {
    u64 _0[0xc];
    Unk_ec08e0_Self_2c8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Local58_0, field_60, 0x60);
struct Unk_ec08e0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_70, field_48, 0x48);
struct Unk_ec08e0_Self_2c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_2c8, field_48, 0x48);
struct Unk_ec08e0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_S0, field_48, 0x48);
struct Unk_ec08e0_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_228, field_48, 0x48);
struct Unk_ec08e0_Self_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_240, field_48, 0x48);
struct Unk_ec08e0_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_248, field_48, 0x48);
struct Unk_ec08e0_Self_250 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_250, field_48, 0x48);
struct Unk_ec08e0_Self_258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_258, field_48, 0x48);
struct Unk_ec08e0_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_260, field_48, 0x48);
struct Unk_ec08e0_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec08e0_Self_268, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
extern u32 Unk_2771620;
Unk_239a418_Ref<Unk_ec08e0_Local58_0> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_eaa040_Return Unk_eaa040(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_5cfad0_Literal Unk_23f6b78;
extern void* Unk_24ba658;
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

// 0x7100ec08e0
void Unk_ec08e0(Unk_ec08e0_Self* a0) {
    {
        Unk_Titled<Unk_d0c0_String>(a0->field_70, "black_list_state");
    }
    Unk_ec08e0_Self_60_60* p0 = a0->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    void* p4 = p0->field_68;
    {
        Unk_5cfaf0_Name l1 = (&Unk_23f6b78)->Unk_5cfad0();
        Unk_239a418_Ref<Unk_ec08e0_Local58_0> l2 =
            Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(p4), l1, 0xa);
        Unk_ec08e0_Self_2c8* p5 = l2.m_ptr->field_60;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ec08e0_Self_2c8_48*>(&p5->field_48)->vf2();
        }
        Unk_ec08e0_Self_2c8* p6 = a0->field_2c8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_ec08e0_Self_2c8_48*>(&p6->field_48)->vf3();
            a0->field_2c8 = nullptr;
        }
        a0->field_2c8 = p5;
    }
    if (a0->field_2c8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = 0;
    do {
        Unk_ec08e0_Self_8* p7 = a0->field_8;
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s0(p7);
            r1 = p7->vf2(0x80, 8);
            if (r1 == nullptr) {
                p7->vf23();
            }
            new (r1) Unk_23a0e68(0x400);
            r1->field_8 = p7;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_ec08e0_Result1_48*>(&r1->field_48)->vf2();
        }
        Unk_ec08e0_S0* p8 = reinterpret_cast<Unk_ec08e0_S0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&a0->field_290) + v0));
        if (p8 != nullptr) {
            reinterpret_cast<Unk_ec08e0_S1*>(&p8->field_48)->vf3();
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&a0->field_290) + v0) = 0;
        }
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&a0->field_290) + v0) =
            reinterpret_cast<u64>(r1);
        v0 = v0 + 8;
    } while (v0 != 0x38);
    Unk_ec08e0_Self_228* p9 = a0->field_290;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_228_48*>(&p9->field_48)->vf2();
    }
    a0->field_228 = p9;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_228_48*>(&p9->field_48)->vf3();
    }
    Unk_ec08e0_Self_240* p10 = a0->field_298;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_240_48*>(&p10->field_48)->vf2();
    }
    a0->field_240 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_240_48*>(&p10->field_48)->vf3();
    }
    Unk_ec08e0_Self_248* p11 = a0->field_2a0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_248_48*>(&p11->field_48)->vf2();
    }
    a0->field_248 = p11;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_248_48*>(&p11->field_48)->vf3();
    }
    Unk_ec08e0_Self_250* p12 = a0->field_2a8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_250_48*>(&p12->field_48)->vf2();
    }
    a0->field_250 = p12;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_250_48*>(&p12->field_48)->vf3();
    }
    Unk_ec08e0_Self_258* p13 = a0->field_2b0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_258_48*>(&p13->field_48)->vf2();
    }
    a0->field_258 = p13;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_258_48*>(&p13->field_48)->vf3();
    }
    Unk_ec08e0_Self_260* p14 = a0->field_2b8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_260_48*>(&p14->field_48)->vf2();
    }
    a0->field_260 = p14;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_260_48*>(&p14->field_48)->vf3();
    }
    Unk_ec08e0_Self_268* p15 = a0->field_2c0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_268_48*>(&p15->field_48)->vf2();
    }
    a0->field_268 = p15;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ec08e0_Self_268_48*>(&p15->field_48)->vf3();
    }
    Unk_eaa040_Return r2 = Unk_eaa040(Unk_24ba658);
    a0->field_2d8 = r2.field_0;
    a0->field_2e0 = r2.field_8;
}
