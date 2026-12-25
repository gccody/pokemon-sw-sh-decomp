// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_152e4f0_Localf0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    u64 field_30;
    const char* field_38;
    u64 field_40;
    u64 field_48;
    const char* field_50;
    u64 field_58;
    u64 field_60;
    const char* field_68;
    u64 field_70;
    u64 field_78;
    const char* field_80;
    u64 field_88;
    u64 field_90;
    const char* field_98;
    u64 field_a0;
    u64 field_a8;
    const char* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_152e4f0_Localf0, field_b8, 0xb8);
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_137a340_Self;
u32 Unk_137a340(const Unk_137a340_Self* self);
u32 Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710152e4f0
u32 Unk_152e4f0(u64) {
    Unk_152e4f0_Localf0 l0;
    l0.field_0 = 0x9dcbb903391e90d6;
    l0.field_8 = "Play_me_or_st_rating_lv1";
    l0.field_10 = 0x18;
    l0.field_18 = 0x9dcbb903391e90d6;
    l0.field_20 = "Play_me_or_st_rating_lv1";
    l0.field_28 = 0x18;
    l0.field_30 = 0x9dcbb903391e90d6;
    l0.field_38 = "Play_me_or_st_rating_lv1";
    l0.field_40 = 0x18;
    l0.field_48 = 0x9dcbb803391e8f23;
    l0.field_50 = "Play_me_or_st_rating_lv2";
    l0.field_58 = 0x18;
    l0.field_60 = 0x9dcbb803391e8f23;
    l0.field_68 = "Play_me_or_st_rating_lv2";
    l0.field_70 = 0x18;
    l0.field_78 = 0x9dcbb803391e8f23;
    l0.field_80 = "Play_me_or_st_rating_lv2";
    l0.field_88 = 0x18;
    l0.field_90 = 0x9dcbb803391e8f23;
    l0.field_98 = "Play_me_or_st_rating_lv2";
    l0.field_a0 = 0x18;
    l0.field_a8 = 0x9dcbb703391e8d70;
    l0.field_b0 = "Play_me_or_st_rating_lv3";
    l0.field_b8 = 0x18;
    u32 r0 = Unk_137a340(reinterpret_cast<const Unk_137a340_Self*>(
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8>&>(
                Unk_24ba4e0->field_1f8))
            .m_ptr));
    u32 r1 = Unk_1502120(reinterpret_cast<Unk_5cfad0_Literal*>(
                             reinterpret_cast<Unk_Stride<0x18>*>(&l0) + (r0 < 8 ? r0 : 0))
                             ->Unk_5cfad0());
    return r1;
}
