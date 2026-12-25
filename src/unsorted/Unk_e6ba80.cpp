// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_e719a0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_e6ba80_Local28;
struct Unk_e6ba80_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6ba80_Local28 vf2();
};
struct Unk_e6ba80_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e6ba80_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6ba80_Self {
    u64 _0[0x59];
    Unk_e6ba80_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6ba80_Self, field_2c8, 0x2c8);
struct Unk_e6ba80_Local28_0;
struct Unk_e6ba80_Local28 {
    Unk_e6ba80_Local28() {}
    Unk_e6ba80_Local28(const Unk_e6ba80_Local28&);
    Unk_e6ba80_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6ba80_Local28, field_0, 0x0);
struct Unk_e6ba80_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6ba80_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6ba80_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6ba80_Local28_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_e6ba80_S0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x18];
    void* field_110;
    u8 _118[0x18];
    void* field_130;
    u8 _138[0x18];
    void* field_150;
    u8 _158[0x18];
    void* field_170;
    u8 _178[0x38];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e6ba80_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e6ba80_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e6ba80_S0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e6ba80_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e6ba80_S0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e6ba80_S0, field_1b0, 0x1b0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_23f3138 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_e719a0_call(Unk_e719a0*);
void Unk_e68f50(void*);
void Unk_e6d400(void*);
void Unk_e6e870(void*, bool);
void Unk_e67890(void*, bool);
void Unk_e6da20(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_23f3130[];

// 0x7100e6ba80
void Unk_e6ba80(void* a0) {
    Unk_e6ba80_Self* self = static_cast<Unk_e6ba80_Self*>(a0);
    Unk_e6ba80_Local28 l0 = self->field_2c8->vf2();
    Unk_e6ba80_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e6ba80_Local28_0_60* p1 = p0->field_60;
    Unk_e6ba80_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23f3138::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_e6ba80_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_e6ba80_Local28_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p4 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    if (Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p4.m_ptr), 0x11f4e1cbde0eef6f) &&
        Unk_23f3130[0] != 0) {
        Unk_e719a0_call(static_cast<Unk_e719a0*>(p2->field_1b0));
    }
    Unk_e68f50(p2->field_f0);
    Unk_e6d400(p2->field_110);
    Unk_e6e870(p2->field_130, true);
    Unk_e67890(p2->field_150, true);
    Unk_e6da20(p2->field_170, true);
}
