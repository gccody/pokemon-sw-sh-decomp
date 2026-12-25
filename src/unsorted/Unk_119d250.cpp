// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_1134fa0;
struct Unk_1139f10_Self;
struct Unk_1165010;
struct Unk_1165dc0;
struct Unk_241b640;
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
class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_119d250_Local28 {
    Unk_119d250_Local28() {}
    Unk_119d250_Local28(const Unk_119d250_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_119d250_Local28, field_0, 0x0);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
Unk_239a418_Ref<void> Unk_1167c50(void*);
bool Unk_1165010_getField68(const Unk_1165010*);
u64 Unk_1165dc0_get(const Unk_1165dc0*);
u32 Unk_1108960(void*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void* Unk_1165de0(void*, u64);
void Unk_1165610(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

struct Unk_119d250_Chance {
    s32 field_0;
    s32 field_4;
};
static const Unk_119d250_Chance Unk_1f2ee04[] = {{510, 5}, {300, 10}, {100, 15}, {1, 25}, {0, 0}};
inline s32 Unk_ChanceOf(s32 value) {
    for (const Unk_119d250_Chance& entry : Unk_1f2ee04) {
        if (value >= entry.field_0) {
            return entry.field_4;
        }
    }
    return 0;
}
inline s32 Unk_ValueOf(void* object, u64 index) {
    return static_cast<s32>(Unk_1108960(
        *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(Unk_1165de0(object, index)))));
}

// 0x710119d250
bool Unk_119d250(void* a0) {
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    if (l0.m_ptr == nullptr) {
        return false;
    }
    if (!Unk_1165010_getField68(static_cast<const Unk_1165010*>(Unk_1167c50(l0.m_ptr).m_ptr))) {
        return true;
    }
    if (Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(l0.m_ptr)) == 2) {
        s32 sum = Unk_ValueOf(l0.m_ptr, 0);
        sum += Unk_ValueOf(l0.m_ptr, 1);
        s32 chance = 0;
        for (const Unk_119d250_Chance& entry : Unk_1f2ee04) {
            if (sum >= entry.field_0) {
                chance = entry.field_4;
                break;
            }
        }
        if (static_cast<s32>(Unk_RandomUpTo(*Unk_24ba5a8->field_98, 0x63)) < chance) {
            Unk_239a418_Ref<void> l2 = Unk_1167c50(l0.m_ptr);
            void* p3 = l2.m_ptr;
            void* r2 = Unk_1165de0(l0.m_ptr, 0);
            Unk_1165610(p3, r2, Unk_1165de0(l0.m_ptr, 1));
            return true;
        }
    }
    return false;
}
