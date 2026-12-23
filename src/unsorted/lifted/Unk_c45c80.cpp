// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_ee72b0_Owner;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace oe {
enum CpuBoostMode : s32;
}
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_c45c80_Self {
    u32 _0[0x175];
    u32 field_5d4;
    u8 _5d8[0x7b];
    u8 field_653;
    u8 field_654;
    u8 _655[0x3];
    s32 field_658;
    u8 _65c[0xc];
    u8 field_668[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c45c80_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_c45c80_Self, field_653, 0x653);
PKMN_OFFSET_ASSERT(Unk_c45c80_Self, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_c45c80_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_c45c80_Self, field_668, 0x668);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
namespace nn {
namespace oe {
void SetCpuBoostMode(nn::oe::CpuBoostMode);
}
}  // namespace nn
Unk_239a418_Ref<void> Unk_ee7830(const Unk_ee72b0_Owner*, s32);
void Unk_601140(Unk_239a418*, bool, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c45c80
void Unk_c45c80(void* a0) {
    Unk_c45c80_Self* self = static_cast<Unk_c45c80_Self*>(a0);
    if (self->field_653 == 0) {
        return;
    }
    if (self->field_5d4 != 2) {
        return;
    }
    s32 v0 = self->field_658;
    if (v0 < 0) {
        return;
    }
    self->field_658 = v0 + 1;
    if (v0 < 2) {
        return;
    }
    nn::oe::SetCpuBoostMode(static_cast<nn::oe::CpuBoostMode>(1));
    memset(self->field_668, 0, 0x29);
    self->field_654 = 1;
    Unk_24ba5a8_Data_0_88* p0 = Unk_Copied(Unk_24ba5a8->field_88);
    {
        Unk_239a418_Ref<void> l0 = Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(p0), 0);
        Unk_601140(static_cast<Unk_239a418*>(l0.m_ptr), false, 4);
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
    }
    self->field_658 = -1;
}
