// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
    T* Get() const { return m_ptr; }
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
struct Unk_c455f0_Self {
    u64 _0[0xba];
    u32 field_5d0;
    u32 field_5d4;
    u8 _5d8[0x7c];
    bool field_654;
    u8 _655[0x13];
    f64 field_668;
    f64 field_670;
    f64 field_678;
    f64 field_680;
    f64 field_688;
};
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_c455f0_Self, field_688, 0x688);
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
bool Unk_c45900(void*);
bool Unk_c459f0(void*);
void Unk_c45b10(void*);
void Unk_c45c80(void*);
namespace nn {
namespace oe {
void SetCpuBoostMode(nn::oe::CpuBoostMode);
}
}  // namespace nn
Unk_239a418_Ref<void> Unk_ee7830(const Unk_ee72b0_Owner*, s32);
void Unk_601140(Unk_239a418*, bool, u32);
struct Unk_c45790_Self;
bool Unk_c45790(Unk_c45790_Self*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c455f0
void Unk_c455f0(void* a0) {
    Unk_c455f0_Self* self = static_cast<Unk_c455f0_Self*>(a0);
    u32 v0;
    u32 v1;
    bool v2;
    Unk_24ba5a8_Data_0_88* p0;
    bool v3;
    v0 = self->field_5d4;
    switch (v0) {
        default: {
            v1 = self->field_5d0;
            if (v1 != 0) {
                if (v1 == 2 ? !Unk_c45900(self) : v1 == 1 && !Unk_c459f0(self)) {
                    v2 = false;
                label0:;
                    if (!v2) {
                        Unk_c45b10(self);
                        if (!self->field_654) {
                            Unk_c45c80(self);
                            return;
                        }
                    } else {
                        if (!self->field_654) {
                            Unk_c45c80(self);
                            return;
                        }
                    }
                    if (!((self->field_668 / 33.333334 * 100.0 + 0.0 +
                           self->field_670 / 33.333334 * 100.0 +
                           self->field_678 / 33.333334 * 100.0 +
                           self->field_680 / 33.333334 * 100.0 +
                           self->field_688 / 33.333334 * 100.0) /
                              5.0 >=
                          100.0)) {
                        return;
                    }
                    nn::oe::SetCpuBoostMode(static_cast<nn::oe::CpuBoostMode>(0));
                    self->field_654 = false;
                    p0 = Unk_24ba5a8->field_88;
                    if (p0 != nullptr) {
                        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
                    }
                    {
                        Unk_239a418_Ref<void> l0 =
                            Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(p0), 0);
                        Unk_601140(static_cast<Unk_239a418*>(l0.m_ptr), true, 4);
                    }
                    if (p0 == nullptr) {
                        return;
                    }
                    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
                    return;
                }
                v3 = true;
                break;
            }
            v3 = Unk_c45790(reinterpret_cast<Unk_c45790_Self*>(self));
            break;
        }
        case 0:
        case 1:
        case 4: {
            v3 = true;
            break;
        }
    }
    v2 = v3;
    goto label0;
}
