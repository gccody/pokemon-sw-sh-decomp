// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_1400490;
struct Unk_23a8100_Self;
struct Unk_ea8c70_List;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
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
struct Unk_ddb9b0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x2c];
    u32 field_98;
    u8 _9c[0x4];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Self, field_a0, 0xa0);
struct Unk_ddb9b0_Local50 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Local50, field_0, 0x0);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_ddb9b0_Local50__0_68 {
    u64 _0[0x63];
    u64 field_318;
    u8 _320[0x178];
    u32 field_498;
    u8 _49c[0xc];
    u32 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Local50__0_68, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Local50__0_68, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Local50__0_68, field_4a8, 0x4a8);
struct Unk_ddb9b0_Local50__0 {
    u64 _0[0xd];
    Unk_ddb9b0_Local50__0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddb9b0_Local50__0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
Unk_239a418_Ref<Unk_ddb9b0_Local50__0> Unk_dcaa80();
void Unk_14ab0c0(u64, u64);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
bool Unk_14ab2b0(u64, u64);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
bool Unk_c44310(u64, u32);
void Unk_ddc480(void*);
void Unk_1400490_set(Unk_1400490*, u64, u32, u32, u32, u32);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_23eff00;
extern u64 Unk_24ba638;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ddb9b0
bool Unk_ddb9b0(void* a0) {
    Unk_ddb9b0_Self* self = static_cast<Unk_ddb9b0_Self*>(a0);
    Unk_ddb9b0_Local50__0* p0;
    {
        Unk_239a418_Ref<Unk_ddb9b0_Local50__0> l0 = Unk_dcaa80();
        p0 = l0.m_ptr;
    }
    u32 v0 = self->field_68;
    Unk_ddb9b0_Local50__0_68* p1 = p0->field_68;
    switch (v0) {
        case 0: {
            u64 v1 = p1->field_318;
            if (v1 != 0) {
                Unk_14ab0c0(
                    v1, reinterpret_cast<u64>(Unk_AddressOf(static_cast<u64>(0x794db7c34148f8c3))));
            }
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Lcircuit_Goal")));
            Unk_24ba608_Data_0* p2 = Unk_24ba608;
            Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p2->field_390),
                       Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p2->field_390),
                                  reinterpret_cast<const u64*>(&Unk_23eff00)),
                       0);
            break;
        }
        case 1: {
            u64 v2 = p1->field_318;
            u32 v3;
            if (v2 != 0) {
                if (!Unk_14ab2b0(v2, reinterpret_cast<u64>(
                                         Unk_AddressOf(static_cast<u64>(0x794db7c34148f8c3))))) {
                    return false;
                }
                v3 = self->field_68 + 1;
            } else {
                v3 = 2;
            }
            self->field_98 = 0;
            self->field_68 = v3;
            return false;
        }
        case 2: {
            u32 v4 = self->field_98;
            if (v4 < p1->field_498) {
                self->field_98 = v4 + 1;
                return false;
            }
            float32x4_t l2;
            l2 = float32x4_t{255.0f, 255.0f, 255.0f, 0.0f};
            float32x4_t l3;
            l3 = vdupq_n_f32(255.0f);
            Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&l2), reinterpret_cast<u64>(&l3),
                       p1->field_4a8, false, true);
            u64 v5 = p0->field_68->field_318;
            if (v5 != 0) {
                Unk_14ab0c0(
                    v5, reinterpret_cast<u64>(Unk_AddressOf(static_cast<u64>(0xbb4314ee486b726a))));
                u64 v6 = p0->field_68->field_318;
                if (v6 != 0) {
                    Unk_14ab0c0(v6, reinterpret_cast<u64>(
                                        Unk_AddressOf(static_cast<u64>(0x3e9e9a68946fff0e))));
                }
            }
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Stop_bgm_or_st_sys03")));
            break;
        }
        case 3:
            if (!Unk_c44310(Unk_24ba638, 0)) {
                return false;
            }
            Unk_ddc480(p0->field_68);
            break;
        default: {
            self->field_a0 = 1;
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p3(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(
                    Unk_24ba5a8->field_b8));
            Unk_1400490_set(reinterpret_cast<Unk_1400490*>(p3.m_ptr), 0x6def55b1a07598d0, 0, 0, 0,
                            0);
            return true;
        }
    }
    ++self->field_68;
    return false;
}
