// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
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
struct Unk_11fee00_Self {
    u64 _0[0x10];
    void* field_80;
    void* field_88;
    u8 _90[0x5];
    u8 field_95;
};
PKMN_OFFSET_ASSERT(Unk_11fee00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11fee00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11fee00_Self, field_95, 0x95);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_11397d0(Unk_1139f10_Self*, u32, u64);
bool Unk_11ffd80(void*, void*);
Unk_239a418_Ref<void> Unk_11f2be0();
void Unk_115bd30(void*, u32);

// 0x71011fee00
bool Unk_11fee00(void* a0) {
    Unk_11fee00_Self* self = static_cast<Unk_11fee00_Self*>(a0);
    void* p0 = self->field_80;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p1 = self->field_88;
    if (p1 != nullptr) {
        Unk_11397d0(static_cast<Unk_1139f10_Self*>(p0), 0x23, 1);
        Unk_11397d0(static_cast<Unk_1139f10_Self*>(p1), 0x23, 1);
        self->field_95 = 1;
    } else {
        if (!Unk_11ffd80(self, p0)) {
            return false;
        }
    }
    Unk_239a418_Ref<void> l0 = Unk_11f2be0();
    Unk_115bd30(l0.m_ptr, 1);
    return true;
}
