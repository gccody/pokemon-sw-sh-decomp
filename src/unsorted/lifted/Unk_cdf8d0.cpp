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
struct Unk_2432ae0 {
    bool Unk_137a050();
    u32* Unk_137a070(u32);
    bool Unk_1379d60();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_cdf8d0_Arg1 {
    u8 _0[0x2];
    u16 field_2;
    u8 _4[0x4];
    u16 field_8;
    u8 _a[0x4];
    u16 field_e;
    u8 _10[0x4];
    u16 field_14;
    u8 _16[0x4];
    u16 field_1a;
    u8 _1c[0x4];
    u16 field_20;
    u8 _22[0x4];
    u16 field_26;
    u8 _28[0x4];
    u16 field_2c;
    u8 _2e[0x4];
    u16 field_32;
    u8 _34[0x4];
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_cdf8d0_Arg1, field_38, 0x38);
bool Unk_1379a10(u64, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100cdf8d0
u32 Unk_cdf8d0(void*, void* a1) {
    Unk_cdf8d0_Arg1* p1_ = static_cast<Unk_cdf8d0_Arg1*>(a1);
    Unk_Random128* p0 = Unk_24ba5a8->field_98;
    u32 v7 = Unk_RandomUpTo(*p0, 0x63);
    if (v7 <= 0x31) {
        Unk_2432ae0* p1 =
            Unk_239a418_Ref<Unk_2432ae0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
                .m_ptr;
        if (p1->Unk_137a050()) {
            Unk_Random128* p2 = Unk_24ba5a8->field_98;
            u32 v8 = Unk_RandomUpTo(*p2, 3);
            u32 v11 = *p1->Unk_137a070(v8);
            if (v11 != 0) {
                if (p1->Unk_1379d60()) {
                    if (v11 == p1_->field_2) {
                        return 0;
                    }
                    if (v11 == p1_->field_8) {
                        return 1;
                    }
                    if (v11 == p1_->field_e) {
                        return 2;
                    }
                    if (v11 == p1_->field_14) {
                        return 3;
                    }
                    if (v11 == p1_->field_1a) {
                        return 4;
                    }
                    if (v11 == p1_->field_20) {
                        return 5;
                    }
                    if (v11 == p1_->field_26) {
                        return 6;
                    }
                    if (v11 == p1_->field_2c) {
                        return 7;
                    }
                    if (v11 == p1_->field_32) {
                        return 8;
                    }
                } else {
                    if (Unk_1379a10(reinterpret_cast<u64>(p1), v11)) {
                        return static_cast<u32>(-1);
                    }
                    if (v11 == p1_->field_2) {
                        return 0;
                    }
                    if (v11 == p1_->field_8) {
                        return 1;
                    }
                    if (v11 == p1_->field_e) {
                        return 2;
                    }
                    if (v11 == p1_->field_14) {
                        return 3;
                    }
                    if (v11 == p1_->field_1a) {
                        return 4;
                    }
                    if (v11 == p1_->field_20) {
                        return 5;
                    }
                    if (v11 == p1_->field_26) {
                        return 6;
                    }
                    if (v11 == p1_->field_2c) {
                        return 7;
                    }
                    if (v11 == p1_->field_32) {
                        return 8;
                    }
                }
                return v11 == p1_->field_38 ? 9 : static_cast<u32>(-1);
            }
            return static_cast<u32>(-1);
        }
        return static_cast<u32>(-1);
    }
    return static_cast<u32>(-1);
}
