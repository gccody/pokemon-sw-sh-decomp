// Scope: common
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
struct Unk_a95810_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a95810_Self_2b0;
struct Unk_a95810_Self {
    u64 _0[0x56];
    Unk_a95810_Self_2b0* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_a95810_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a95810_Self, field_5cc, 0x5cc);
struct Unk_a95810_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a95810_Self_2b0, field_48, 0x48);
void Unk_14ab040(u64, const u64&, bool);
void Unk_a97450(void*, u64, u64);
bool Unk_aab070(void*, u32);

// 0x7100a95810
void Unk_a95810(void* a0) {
    Unk_a95810_Self* self = static_cast<Unk_a95810_Self*>(a0);
    if (self->field_5cc != 3) {
        return;
    }
    Unk_239a418_Ref<Unk_a95810_Self_2b0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a95810_Self_2b0>&>(self->field_2b0));
    Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), 0xa101d45e601b4134, true);
    Unk_a97450(self, 0x69bb3bcd1460e220, 0x2d58ef01f5708ff5);
    if (Unk_aab070(self, 0)) {
        Unk_a97450(self, 0x69bb3ccd1460e3d3, 0xdb854d9d4f01fafb);
        Unk_14ab040(
            reinterpret_cast<u64>(
                Unk_239a418_Ref<Unk_a95810_Self_2b0>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_a95810_Self_2b0>&>(self->field_2b0))
                    .m_ptr),
            0xdb854d9d4f01fafb, true);
    } else {
        Unk_14ab040(
            reinterpret_cast<u64>(
                Unk_239a418_Ref<Unk_a95810_Self_2b0>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_a95810_Self_2b0>&>(self->field_2b0))
                    .m_ptr),
            0xdb854d9d4f01fafb, false);
    }
}
