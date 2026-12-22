// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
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
struct Unk_12b89a0_Self_200;
struct Unk_23c4ef0_List;
struct Unk_12b89a0_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x1c8];
    void* field_1e8;
    u8 _1f0[0x10];
    Unk_12b89a0_Self_200* field_200;
    Unk_23c4ef0_List* field_208;
    u32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_12b89a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b89a0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_12b89a0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_12b89a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_12b89a0_Self, field_210, 0x210);
struct Unk_239a418;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
};
struct Unk_12b89a0_Self_200 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12b89a0_Self_200, field_8, 0x8);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
u32 Unk_765520(void*);
u32 Unk_7651c0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_239a418_Ref<Unk_239a418> Unk_14d7b20(void*, void*, u32, u32, u32, u32);

// 0x71012b89a0
u32 Unk_12b89a0(void* a0, u32 a1) {
    Unk_12b89a0_Self* self = static_cast<Unk_12b89a0_Self*>(a0);
    if (self->field_208 == nullptr) {
        return 0;
    }
    u32 r0 = Unk_765520(self->field_18);
    u32 r1 = Unk_7651c0(self->field_18);
    u32 v0 = self->field_210;
    Unk_12b89a0_Self_200* p0 = self->field_200;
    self->field_210 = r0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1;
    {
        Unk_239a418_Ref<Unk_239a418> l0 = Unk_14d7b20(self->field_1e8, p0->field_8, v0, r1, r0, a1);
        self->field_208->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(l0.m_ptr), 0x10);
        v1 = r0 - v0;
    }
    return v1;
}
