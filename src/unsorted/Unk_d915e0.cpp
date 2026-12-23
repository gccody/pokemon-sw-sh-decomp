// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_137bbf0;
struct Unk_137bc10;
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
struct Unk_d915e0_Arg1_0_90_58 {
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
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d915e0_Arg1_0_90_58, field_48, 0x48);
struct Unk_d915e0_Arg1_0_90;
struct Unk_d915e0_Arg1_0 {
    u64 _0[0x12];
    Unk_d915e0_Arg1_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d915e0_Arg1_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_d915e0_Arg1_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_d915e0_Arg1_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d915e0_Arg1_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d915e0_Arg1_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
s8 Unk_137bbf0_update(Unk_137bbf0*);
void Unk_137bc10_clearField280(Unk_137bc10*);
void Unk_12f6a50(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d915e0
void Unk_d915e0(void*, void* a1) {
    Unk_d915e0_Arg1_0** p1_ = static_cast<Unk_d915e0_Arg1_0**>(a1);
    Unk_239a418_Ref<Unk_d915e0_Arg1_0_90> p0((*p1_)->field_90);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_208> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_208>&>(Unk_24ba4e0->field_208));
    if (Unk_137bbf0_update(reinterpret_cast<Unk_137bbf0*>(p1.m_ptr)) < 0) {
        Unk_137bc10_clearField280(reinterpret_cast<Unk_137bc10*>(p1.m_ptr));
        Unk_Random128* p2 = Unk_24ba5a8->field_98;
        u32 v0 = Unk_RandomUpTo(*p2, 1);
        if (!(v0)) {
            Unk_239a418_Ref<Unk_d915e0_Arg1_0_90_58> p3(
                reinterpret_cast<const Unk_239a418_Ref<Unk_d915e0_Arg1_0_90_58>&>(
                    p0.m_ptr->field_58));
            void* r0 = p3.m_ptr->vf10(0);
            if (r0 != nullptr) {
                Unk_12f6a50(r0);
            }
            void* r1 = p3.m_ptr->vf10(1);
            if (r1 != nullptr) {
                Unk_12f6a50(r1);
            }
            void* r2 = p3.m_ptr->vf10(2);
            if (r2 != nullptr) {
                Unk_12f6a50(r2);
            }
            void* r3 = p3.m_ptr->vf10(3);
            if (r3 != nullptr) {
                Unk_12f6a50(r3);
            }
            void* r4 = p3.m_ptr->vf10(4);
            if (r4 != nullptr) {
                Unk_12f6a50(r4);
            }
            void* r5 = p3.m_ptr->vf10(5);
            if (r5 != nullptr) {
                Unk_12f6a50(r5);
            }
        }
    }
}
