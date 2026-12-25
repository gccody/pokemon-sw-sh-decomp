// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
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
struct Unk_141e680_Self {
    u64 _0[0xbd];
    u8 field_5e8;
    u8 _5e9[0x4f];
    u8 field_638;
};
PKMN_OFFSET_ASSERT(Unk_141e680_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_141e680_Self, field_638, 0x638);
struct Unk_1423d80_Result;
struct Unk_1423d80_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1423d80_Result* vf2(u64, u64);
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
struct Unk_1423d80_Result {
    u64 _0[0x1];
    Unk_1423d80_Arg1* field_8;
    Unk_1423d80_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u8 field_710;
};
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_1423d80_Result, field_710, 0x710);
struct Unk_2439890 {
    Unk_2439890();
};
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24399b0 : Unk_23f41d0 {
    ~Unk_24399b0();
    Unk_24399b0(void*, u64, u8);
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u8 field_710;
};
PKMN_OFFSET_ASSERT(Unk_24399b0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_24399b0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_24399b0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_24399b0, field_710, 0x710);
void Unk_1502120(const Unk_5cfaf0_Name&);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
extern u32 Unk_2771620;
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
inline Unk_24399b0::Unk_24399b0(void* p0, u64 v0, u8 v1)
    : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(p0)) {
    new (reinterpret_cast<Unk_2439890*>(field_550)) Unk_2439890();
    field_700 = v0;
    field_708 = 0;
    field_710 = v1;
}

// 0x710141e680
void Unk_141e680(void* a0) {
    Unk_141e680_Self* self = static_cast<Unk_141e680_Self*>(a0);
    if (self->field_5e8 != 0) {
        return;
    }
    self->field_5e8 = 1;
    Unk_1502120(Unk_5cfad0_Literal("Play_UI_common_menu_close").Unk_5cfad0());
    if (self->field_638 != 0) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
    } else {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    }
}

// 0x7101423d80
template <>
Unk_24399b0* Unk_New::Create<Unk_24399b0, Unk_239a418_Allocator*&, void*&, bool&>(
    Unk_239a418_Allocator* a0,
    Unk_239a418_Allocator*& a1,
    void*& a2,
    bool& a3) {
    Unk_1423d80_Arg1* p1_ = reinterpret_cast<Unk_1423d80_Arg1*>(a0);
    Unk_1423d80_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x720, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *reinterpret_cast<void**>(&a1);
        u64 v0 = *reinterpret_cast<u64*>(&a2);
        u8 v1 = *reinterpret_cast<u8*>(&a3);
        new (r0) Unk_24399b0(p0, v0, v1);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x720;
        r0->field_20 = 0x10;
    }
    return reinterpret_cast<Unk_24399b0*>(r0);
}
