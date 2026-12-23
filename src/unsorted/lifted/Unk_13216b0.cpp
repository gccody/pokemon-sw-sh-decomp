// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>

struct Unk_17e9010_Result;
struct Unk_239a498;
struct Unk_23f6218;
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
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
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
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}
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
struct Unk_13216b0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_13216b0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13216b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13216b0_Self_8;
struct Unk_13216b0_Self_60;
struct Unk_242fed0;
struct Unk_23bc550;
struct Unk_13216b0_Self {
    u64 _0[0x1];
    Unk_13216b0_Self_8* field_8;
    u8 _10[0x50];
    Unk_13216b0_Self_60* field_60;
    u8 _68[0x8];
    Unk_13216b0_Self_70* field_70;
    Unk_242fed0* field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x41b1c];
    Unk_23bc550* field_41ba8;
    Unk_23bc550* field_41bb0;
};
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_41ba8, 0x41ba8);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self, field_41bb0, 0x41bb0);
struct Unk_a7bb80_Views;
struct Unk_13216b0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_13216b0_Self_60_60, field_4f8, 0x4f8);
struct Unk_13216b0_Self_60_60_4f8_78_0;
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_13216b0_Self_60_60_4f8_78_0** field_78;
    Unk_13216b0_Self_60_60_4f8_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_242fed0;
struct Unk_13216b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_13216b0_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_13216b0_Self_41ba8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13216b0_Self_60 {
    u64 _0[0xc];
    Unk_13216b0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13216b0_Self_60, field_60, 0x60);
struct Unk_13216b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13216b0_Self_70, field_48, 0x48);
struct Unk_13216b0_Self_60_60_4f8_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13216b0_Self_60_60_4f8_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13216b0_Self_60_60_4f8_78_0, field_5c0, 0x5c0);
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
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
bool Unk_61a530(Unk_239a498*);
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

// 0x71013216b0
void Unk_13216b0(void* a0) {
    Unk_13216b0_Self* self = static_cast<Unk_13216b0_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "dl_execute");
    Unk_13216b0_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_242fed0* r1 = p0->field_4f8->Unk_a7bb80<Unk_242fed0>(Unk_5cfaf0_Name("ViewProgress"));
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_13216b0_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r2;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    Unk_13216b0_Self_60_60_4f8_78_0* p12 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_13216b0_Self_60_60_4f8_78_0*>&>(p8->field_78),
        Unk_HashedName(0xf736fd1edafce6e));
    void* p13 = &p12->field_50;
    if (p12 != nullptr && Unk_61a530<Unk_23f6218>(static_cast<Unk_239a498*>(p13))) {
        self->field_80 = reinterpret_cast<u64>(p13) - 0x50;
        Unk_13216b0_Self_8* p14 = self->field_8;
        Unk_23bc550* r3;
        {
            Unk_2771620_Scope s0(p14);
            r3 = p14->vf2(0x190, 0x10);
            if (r3 == nullptr) {
                p14->vf23();
            }
            new (r3) Unk_23bc550(reinterpret_cast<u64>(p14));
            r3->field_8 = p14;
            r3->field_10 = r3;
            r3->field_18 = 0x190;
            r3->field_20 = 0x10;
        }
        if (r3 != nullptr) {
            reinterpret_cast<Unk_13216b0_Self_41ba8_48*>(&r3->field_48)->vf2();
        }
        Unk_23bc550* p15 = self->field_41ba8;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_13216b0_Self_41ba8_48*>(&p15->field_48)->vf3();
            self->field_41ba8 = nullptr;
        }
        self->field_41ba8 = r3;
        Unk_23bc550* r4;
        {
            Unk_2771620_Scope s1(p14);
            r4 = p14->vf2(0x190, 0x10);
            if (r4 == nullptr) {
                p14->vf23();
            }
            new (r4) Unk_23bc550(reinterpret_cast<u64>(p14));
            r4->field_8 = p14;
            r4->field_10 = r4;
            r4->field_18 = 0x190;
            r4->field_20 = 0x10;
        }
        if (r4 != nullptr) {
            reinterpret_cast<Unk_13216b0_Self_41ba8_48*>(&r4->field_48)->vf2();
        }
        Unk_23bc550* p16 = self->field_41bb0;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_13216b0_Self_41ba8_48*>(&p16->field_48)->vf3();
            self->field_41bb0 = nullptr;
        }
        self->field_41bb0 = r4;
        self->field_88 = 0;
        return;
    }
    self->field_80 = 0;
    nn::diag::detail::AbortImpl("", "", "", 0);
}
