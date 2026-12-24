// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13573c0;
struct Unk_13573d0;
struct Unk_13573e0;
struct Unk_1357400;
struct Unk_1357420;
struct Unk_1357440;
struct Unk_1357450_Flags;
struct Unk_13575b0;
struct Unk_13575e0;
struct Unk_1357610;
struct Unk_1357640;
struct Unk_1357670;
struct Unk_13576a0;
struct Unk_13576d0;
struct Unk_13576f0;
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
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_140deb0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_140deb0_Arg1, field_4, 0x4);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
bool Unk_13574b0(void*);
u32 Unk_1357400_get(const Unk_1357400*);
u32 Unk_1357420_get(const Unk_1357420*);
u32 Unk_1357440_get(const Unk_1357440*);
u32 Unk_13576f0_get(const Unk_13576f0*);
bool Unk_1357640_check(const Unk_1357640*);
bool Unk_13575b0_check(const Unk_13575b0*);
bool Unk_13576a0_check(const Unk_13576a0*);
bool Unk_13576d0_check(const Unk_13576d0*);
bool Unk_1357580_check(const Unk_1357450_Flags*);
bool Unk_13575e0_check(const Unk_13575e0*);
bool Unk_1357670_check(const Unk_1357670*);
bool Unk_1357610_check(const Unk_1357610*);
u32 Unk_13573c0_get(const Unk_13573c0*);
u32 Unk_13573d0_get(const Unk_13573d0*);
u32 Unk_13573e0_get(const Unk_13573e0*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710140deb0
u32 Unk_140deb0(u64, void* a1) {
    Unk_140deb0_Arg1* p1_ = static_cast<Unk_140deb0_Arg1*>(a1);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f0>&>(Unk_24ba4e0->field_1f0));
    bool v0;
    u32 v1;
    u32 v2;
    switch (p1_->field_4) {
        default: {
            v1 = Unk_1357400_get(reinterpret_cast<const Unk_1357400*>(p0.m_ptr));
            break;
        }
        case 2: {
            v2 = Unk_1357420_get(reinterpret_cast<const Unk_1357420*>(p0.m_ptr));
            v1 = v2 != 0;
            break;
        }
        case 3: {
            v2 = Unk_1357440_get(reinterpret_cast<const Unk_1357440*>(p0.m_ptr));
            v1 = v2 != 0;
            break;
        }
        case 4: {
            v2 = Unk_13576f0_get(reinterpret_cast<const Unk_13576f0*>(p0.m_ptr));
            v1 = v2 != 0;
            break;
        }
        case 5: {
            v1 = !Unk_1357640_check(reinterpret_cast<const Unk_1357640*>(p0.m_ptr));
            break;
        }
        case 6: {
            v1 = !Unk_13575b0_check(reinterpret_cast<const Unk_13575b0*>(p0.m_ptr));
            break;
        }
        case 7: {
            v0 = Unk_13576a0_check(reinterpret_cast<const Unk_13576a0*>(p0.m_ptr));
            v1 = v0;
            break;
        }
        case 8: {
            v0 = Unk_13576d0_check(reinterpret_cast<const Unk_13576d0*>(p0.m_ptr));
            v1 = v0;
            break;
        }
        case 9: {
            v1 = !Unk_1357580_check(reinterpret_cast<const Unk_1357450_Flags*>(p0.m_ptr));
            break;
        }
        case 0xa: {
            v1 = !Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(p0.m_ptr));
            break;
        }
        case 0xb: {
            v1 = !Unk_1357670_check(reinterpret_cast<const Unk_1357670*>(p0.m_ptr));
            break;
        }
        case 0xc: {
            v1 = !Unk_1357610_check(reinterpret_cast<const Unk_1357610*>(p0.m_ptr));
            break;
        }
        case 0xd: {
            v1 = Unk_13573c0_get(reinterpret_cast<const Unk_13573c0*>(p0.m_ptr));
            break;
        }
        case 0xe: {
            v1 = Unk_13573d0_get(reinterpret_cast<const Unk_13573d0*>(p0.m_ptr));
            break;
        }
        case 0xf: {
            v1 = Unk_13573e0_get(reinterpret_cast<const Unk_13573e0*>(p0.m_ptr));
            break;
        }
        case 1: {
            v0 = Unk_13574b0(p0.m_ptr);
            v1 = v0;
            break;
        }
    }
    return v1;
}
