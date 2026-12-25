// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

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
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_24ba5a8_Data_0_90_790;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_24ba5a8_Data_0_90_790* field_790;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_790, 0x790);
struct Unk_24ba5a8_Data_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x48];
    u32 field_98;
    u16 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_9c, 0x9c);
struct Unk_cdf240_Arg1 {
    u8 _0[0x2];
    u16 field_2;
    u16 field_4;
    u8 _6[0x2];
    u16 field_8;
    u16 field_a;
    u8 _c[0x2];
    u16 field_e;
    u16 field_10;
    u8 _12[0x2];
    u16 field_14;
    u16 field_16;
    u8 _18[0x2];
    u16 field_1a;
    u16 field_1c;
    u8 _1e[0x2];
    u16 field_20;
    u16 field_22;
    u8 _24[0x2];
    u16 field_26;
    u16 field_28;
    u8 _2a[0x2];
    u16 field_2c;
    u16 field_2e;
    u8 _30[0x2];
    u16 field_32;
    u16 field_34;
    u8 _36[0x2];
    u16 field_38;
    u16 field_3a;
};
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cdf240_Arg1, field_3a, 0x3a);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100cdf240
u32 Unk_cdf240(void*, void* a1) {
    Unk_cdf240_Arg1* p1_ = static_cast<Unk_cdf240_Arg1*>(a1);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_790> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_790>&>(p0.m_ptr->field_790));
    u32 v0 = p1.m_ptr->field_98;
    u32 v10;
    if (v0 != 0) {
        u16 v1 = p1.m_ptr->field_9c;
        Unk_Random128* p2 = Unk_24ba5a8->field_98;
        u32 v9 = Unk_RandomUpTo(*p2, 0x63);
        if (v9 <= 0x31) {
            if (v0 == p1_->field_2 && v1 == p1_->field_4) {
                v10 = 0;
            } else {
                if (v0 == p1_->field_8 && v1 == p1_->field_a) {
                    v10 = 1;
                } else {
                    if (v0 == p1_->field_e && v1 == p1_->field_10) {
                        v10 = 2;
                    } else {
                        if (v0 == p1_->field_14 && v1 == p1_->field_16) {
                            v10 = 3;
                        } else {
                            if (v0 == p1_->field_1a && v1 == p1_->field_1c) {
                                v10 = 4;
                            } else {
                                if (v0 == p1_->field_20 && v1 == p1_->field_22) {
                                    v10 = 5;
                                } else {
                                    if (v0 == p1_->field_26 && v1 == p1_->field_28) {
                                        v10 = 6;
                                    } else {
                                        if (v0 == p1_->field_2c && v1 == p1_->field_2e) {
                                            v10 = 7;
                                        } else {
                                            if (v0 == p1_->field_32 && v1 == p1_->field_34) {
                                                v10 = 8;
                                            } else {
                                                if (v0 == p1_->field_38 && v1 == p1_->field_3a) {
                                                    v10 = 9;
                                                } else {
                                                    v10 = static_cast<u32>(-1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v10 = static_cast<u32>(-1);
        }
    } else {
        v10 = static_cast<u32>(-1);
    }
    return v10;
}
