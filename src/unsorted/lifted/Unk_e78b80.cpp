// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_67bde0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __basic_string_common;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct allocator;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename>
struct basic_string;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct char_traits;
}
}  // namespace std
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
struct Unk_e78b80_Local68_10;
template <>
struct std::__1::__basic_string_common<true> {
    [[noreturn]] void __throw_length_error() const;
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    Unk_e78b80_Local68_10* field_10;
};
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_1, 0x1);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_10, 0x10);
struct Unk_e78b80_Local68_10;
struct Unk_23a0e68;
struct Unk_e78b80_Arg3_10 {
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
    Unk_e78b80_Arg3_10* field_8;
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
struct Unk_e78b80_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e78b80_Arg2 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_e78b80_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e78b80_Arg2, field_8, 0x8);
struct Unk_e78b80_Arg3 {
    u64 _0[0x1];
    void* field_8;
    Unk_e78b80_Arg3_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e78b80_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e78b80_Arg3, field_10, 0x10);
struct Unk_e78b80_S0 {
    u64 _0[0x2];
};
extern u32 Unk_2771620;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_67c7e0(char*, u64, const u16*, u64);
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace std {
inline namespace __1 {
u32 stoi(
    const std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&,
    u64*,
    s32);
}
}  // namespace std
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
u32 Unk_67bde0_call(Unk_67bde0*, u64, u32);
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

// 0x7100e78b80
bool Unk_e78b80(u64 a0, void* a1, void* a2, void* a3) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_e78b80_Arg2* p2_ = static_cast<Unk_e78b80_Arg2*>(a2);
    Unk_e78b80_Arg3* p3_ = static_cast<Unk_e78b80_Arg3*>(a3);
    if (p3_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", static_cast<u32>(reinterpret_cast<u64>(p3_)));
    }
    *p1_ = 0;
    Unk_e78b80_S0 l0;
    memset(&l0, 0, 0xa);
    Unk_67c7e0(reinterpret_cast<char*>(&l0), 9, static_cast<const u16*>(p2_->field_0),
               p2_->field_8);
    std::__1::__basic_string_common<true> l1;
    memset(&l1, 0, 0x18);
    u64 r0 = strlen(reinterpret_cast<const char*>(&l0));
    if (r0 >= static_cast<u64>(-16)) {
        (&l1)->__throw_length_error();
    }
    Unk_e78b80_Local68_10* p0;
    if (r0 < 0x17) {
        l1.field_0 = static_cast<u32>(r0) << 1;
        p0 = reinterpret_cast<Unk_e78b80_Local68_10*>(l1.field_1);
    } else {
        u64 v0 = r0 + 0x10 & -16;
        void* r1 = operator new(v0);
        l1.field_8 = r0;
        l1.field_10 = static_cast<Unk_e78b80_Local68_10*>(r1);
        *reinterpret_cast<u64*>(&l1) = v0 | 1;
        p0 = static_cast<Unk_e78b80_Local68_10*>(r1);
    }
    Unk_e78b80_Local68_10* p1;
    if (r0 == 0) {
        p1 = reinterpret_cast<Unk_e78b80_Local68_10*>(l1.field_1);
    } else {
        memcpy(p0, reinterpret_cast<const void*>(&l0), r0);
        p1 = p0;
    }
    reinterpret_cast<u8*>(p1)[r0] = 0;
    u32 r2 = std::__1::stoi(
        *reinterpret_cast<
            std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>(
            &l1),
        nullptr, 0xa);
    if (l1.field_0 & 1) {
        operator delete(l1.field_10);
    }
    if (r2 - 1 < 0xc) {
        return false;
    }
    Unk_e78b80_Arg3_10* p2 = p3_->field_10;
    Unk_23a0e68* r3;
    {
        Unk_2771620_Scope s0(p2);
        r3 = p2->vf2(0x80, 8);
        if (r3 == nullptr) {
            p2->vf23();
        }
        new (r3) Unk_23a0e68(0x40);
        r3->field_8 = p2;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
    }
    if (r3 != nullptr) {
        reinterpret_cast<Unk_e78b80_Result1_48*>(&r3->field_48)->vf2();
    }
    void* p3 = p3_->field_8;
    *reinterpret_cast<u64*>(&l1) = 0xd97ea871af3d6fb2;
    Unk_67d450(static_cast<Unk_239a418*>(p3), reinterpret_cast<u64*>(&l1),
               reinterpret_cast<Unk_239a418*>(r3));
    *p1_ = static_cast<u64>(Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(r3), a0, 0x1f4));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_e78b80_Result1_48*>(&r3->field_48)->vf3();
    }
    return true;
}
