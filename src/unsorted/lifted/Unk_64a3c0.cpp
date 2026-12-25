// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

template <typename>
struct Unk_239a418_Ref;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_62d060_Self_18;
struct Unk_62d060_Self_38;
struct Unk_62d060_Self_60;
struct Unk_62d060_Self_178;
struct Unk_62d060_Self_288;
struct Unk_62d060_Self_398;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_62d060_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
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
struct Unk_62d060_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_18, field_48, 0x48);
struct Unk_62d060_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_38, field_48, 0x48);
struct Unk_62d060_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_178, field_48, 0x48);
struct Unk_62d060_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_288, field_48, 0x48);
struct Unk_62d060_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_398, field_48, 0x48);
struct Unk_64a3c0_Local38 {
    u32 _0[0x1];
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_10, 0x10);
Unk_64a3c0_Local38 Unk_64a470(void*);

// 0x710064a3c0
u32 Unk_64a3c0(void* a0, f32 a1) {
    Unk_64a3c0_Local38 l0 = Unk_64a470(a0);
    f32 v0 = l0.field_4;
    if (v0 > a1) {
        return 0;
    }
    if (l0.field_8 > a1) {
        return 1;
    }
    if (l0.field_c > a1) {
        return 2;
    }
    if (!(Unk_Get(l0.field_10) > a1)) {
        return static_cast<u32>(-1);
    }
    u32 v1 = !(Unk_Get(l0.field_10) > a1);
    return 3;
}
