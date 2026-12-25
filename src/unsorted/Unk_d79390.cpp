// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_239a418;
struct Unk_762930;
struct Unk_762d70;
struct Unk_762d90;
struct Unk_767160;
struct Unk_7847d0;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_d79390_Arg1_0 {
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
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_24ba5a8_Data_0_90_7c0;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x770];
    Unk_24ba5a8_Data_0_90_7c0* field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7c0, 0x7c0);
struct Unk_24ba5a8_Data_0_90_7c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7c0, field_48, 0x48);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u32 Unk_762930_call(const Unk_762930*);
bool Unk_767950(void*, u32);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_767160_call(const Unk_767160*);
void Unk_762d90_call(const Unk_762d90*, u16);
u32 Unk_de6fd0(void*, u32);
u32 Unk_764b40(Unk_239a418*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d79390
void Unk_d79390(void*, void* a1) {
    Unk_d79390_Arg1_0** p1_ = static_cast<Unk_d79390_Arg1_0**>(a1);
    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_));
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        void* r1 = (*p1_)->vf10(v0);
        u32 r2 = Unk_762930_call(static_cast<const Unk_762930*>(r1));
        if (r2 != 0 && !Unk_767950(r1, 2) && !Unk_762d70_call(static_cast<const Unk_762d70*>(r1))) {
            if (Unk_767160_call(static_cast<const Unk_767160*>(r1)) == 0x35) {
                Unk_Random128* p0 = Unk_24ba5a8->field_98;
                u32 v8 = Unk_RandomUpTo(*p0, 0x63);
                if (v8 + 1 <= 0xa) {
                    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p1(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                            Unk_24ba5a8->field_90));
                    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7c0> p2(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7c0>&>(
                            p1.m_ptr->field_7c0));
                    Unk_762d90_call(
                        static_cast<const Unk_762d90*>(r1),
                        Unk_de6fd0(p2.m_ptr, Unk_764b40(static_cast<Unk_239a418*>(r1))));
                }
            }
            if (Unk_767160_call(static_cast<const Unk_767160*>(r1)) == 0x76) {
                u32 rate = (Unk_764b40(static_cast<Unk_239a418*>(r1)) + 1) / 2;
                Unk_Random128* p3 = Unk_24ba5a8->field_98;
                u32 v16 = Unk_RandomUpTo(*p3, 0x63);
                if (v16 < rate) {
                    Unk_762d90_call(static_cast<const Unk_762d90*>(r1), 0x5e);
                }
            }
        }
        u32 v17 = v0 + 1;
        v0 = v17;
    } while (v0 != r0);
}
