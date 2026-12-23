// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a498;
struct Unk_23cf3c0;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct alignas(16) Unk_b46800_Local80 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_b46800_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46800_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46800_Local80, field_20, 0x20);
struct alignas(16) Unk_b46800_Local50 {
    u64 _0[0x1];
    Unk_b46800_Local80* field_8;
    u8 _10[0x10];
    Unk_b46800_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46800_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46800_Local50, field_20, 0x20);
struct Unk_b46800_Self_90 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_b46800_Self {
    u64 _0[0x12];
    Unk_b46800_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46800_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfb40 {
    virtual ~Unk_23cfb40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfb40() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cfaf8 {
    virtual ~Unk_23cfaf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfaf8() {}
};
struct alignas(16) Unk_b46a30_Localb0 {
    u64 _0[0x2];
    float32x4_t field_10;
    Unk_b46a30_Localb0* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46a30_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b46a30_Localb0, field_20, 0x20);
struct alignas(16) Unk_b46a30_Local80 {
    u64 _0[0x1];
    Unk_b46a30_Localb0* field_8;
    u8 _10[0x10];
    Unk_b46a30_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46a30_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46a30_Local80, field_20, 0x20);
struct alignas(16) Unk_b46a30_Local50 {
    u64 _0[0x1];
    Unk_b46a30_Local80* field_8;
    u8 _10[0x10];
    Unk_b46a30_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46a30_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46a30_Local50, field_20, 0x20);
struct Unk_b46a30_Self_90 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_b46a30_Self {
    u64 _0[0x12];
    Unk_b46a30_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46a30_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfbd0 {
    virtual ~Unk_23cfbd0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfbd0() {}
};
struct alignas(16) Unk_b46b30_Localb0 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x14];
    Unk_b46b30_Localb0* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46b30_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46b30_Localb0, field_20, 0x20);
struct alignas(16) Unk_b46b30_Local80 {
    u64 _0[0x1];
    Unk_b46b30_Localb0* field_8;
    u8 _10[0x10];
    Unk_b46b30_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46b30_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46b30_Local80, field_20, 0x20);
struct alignas(16) Unk_b46b30_Local50 {
    u64 _0[0x1];
    Unk_b46b30_Local80* field_8;
    u8 _10[0x10];
    Unk_b46b30_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46b30_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46b30_Local50, field_20, 0x20);
struct Unk_b46b30_Self_90 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_b46b30_Self {
    u64 _0[0x12];
    Unk_b46b30_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46b30_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfc18 {
    virtual ~Unk_23cfc18();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfc18() {}
};
struct Unk_b484d0_Self_90;
struct Unk_b484d0_Self {
    u64 _0[0x12];
    Unk_b484d0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b484d0_Self, field_90, 0x90);
struct Unk_b484d0_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b484d0_Self_90, field_50, 0x50);
void Unk_b41c90(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7100b46800
void Unk_b46800(void* a0, u64 a1) {
    Unk_b46800_Self* self = static_cast<Unk_b46800_Self*>(a0);
    Unk_b46800_Local50 l1;
    Unk_b46800_Local80 l0;
    new (&l0) Unk_23cfb40;
    l0.field_8 = a1;
    l0.field_20 = &l0;
    Unk_b46800_Self_90* p0 = self->field_90;
    new (&l1) Unk_23cfaf8;
    l1.field_8 = &l0;
    l1.field_20 = &l1;
    p0->vf22(&l1);
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// 0x7100b46a30
void Unk_b46a30(void* a0, void* a1) {
    Unk_b46a30_Self* self = static_cast<Unk_b46a30_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = *p1_;
    Unk_b46a30_Local50 l2;
    Unk_b46a30_Local80 l1;
    Unk_b46a30_Localb0 l0;
    new (&l0) Unk_23cfbd0;
    l0.field_20 = &l0;
    new (&l1) Unk_23cfb40;
    l1.field_8 = &l0;
    l0.field_10 = v0;
    l1.field_20 = &l1;
    Unk_b46a30_Self_90* p0 = self->field_90;
    new (&l2) Unk_23cfaf8;
    l2.field_8 = &l1;
    l2.field_20 = &l2;
    p0->vf22(&l2);
    reinterpret_cast<std::function<void()>*>(&l2)->~function();
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// 0x7100b46b30
void Unk_b46b30(void* a0, u32 a1) {
    Unk_b46b30_Self* self = static_cast<Unk_b46b30_Self*>(a0);
    Unk_b46b30_Local50 l2;
    Unk_b46b30_Local80 l1;
    Unk_b46b30_Localb0 l0;
    new (&l0) Unk_23cfc18;
    l0.field_20 = &l0;
    new (&l1) Unk_23cfb40;
    l1.field_8 = &l0;
    l0.field_8 = a1;
    l1.field_20 = &l1;
    Unk_b46b30_Self_90* p0 = self->field_90;
    new (&l2) Unk_23cfaf8;
    l2.field_8 = &l1;
    l2.field_20 = &l2;
    p0->vf22(&l2);
    reinterpret_cast<std::function<void()>*>(&l2)->~function();
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// 0x7100b484d0
void Unk_b484d0(void* a0, void* a1) {
    Unk_b484d0_Self* self = static_cast<Unk_b484d0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_b484d0_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return;
    }
    Unk_b41c90(Unk_61a530<Unk_23cf3c0>(reinterpret_cast<Unk_239a498*>(p0->field_50)) ? p0 : nullptr,
               Unk_Temporary(Unk_239a418_Ref<void>(*p1_)));
}
