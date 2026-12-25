// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_f4e810_Self_2b0;
struct Unk_f4e810_Self {
    u64 _0[0x56];
    Unk_f4e810_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f4e810_Self, field_2b0, 0x2b0);
struct Unk_f4e810_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4e810_Self_2b0, field_48, 0x48);
void Unk_14ab040(u64, const u64&, bool);
extern u8 Unk_1f278e0 __attribute__((visibility("hidden")));

// 0x7100f4e810
void Unk_f4e810(void* a0, u32 a1) {
    Unk_f4e810_Self* self = static_cast<Unk_f4e810_Self*>(a0);
    Unk_239a418_Ref<Unk_f4e810_Self_2b0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_f4e810_Self_2b0>&>(self->field_2b0));
    u64 v2;
    if (a1 != 0) {
        for (u32 v0 = 0; v0 < a1; ++v0) {
            Unk_14ab040(
                reinterpret_cast<u64>(p0.m_ptr),
                *reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f278e0) + v0), 1);
        }
        if (a1 > 5) {
            return;
        }
    }
    v2 = static_cast<u64>(a1) << 3;
    do {
        Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), *reinterpret_cast<u64*>(&Unk_1f278e0 + v2), 0);
        v2 = v2 + 8;
    } while (v2 != 0x30);
}
