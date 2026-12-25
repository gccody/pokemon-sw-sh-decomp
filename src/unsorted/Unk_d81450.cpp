// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_239a418;
struct Unk_23a8100_Self;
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
struct Unk_d81450_Color {
    Unk_d81450_Color(f32 x, f32 y, f32 z, f32 w) : field_0{x, y, z, w} {}
    float32x4_t field_0;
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
struct Unk_d81450_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x100];
    s32 field_194;
    s32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_d81450_Self, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_d81450_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_d81450_Self, field_90, 0x90);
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
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_135a3c0(void*, u64);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
void Unk_135a2d0(void*, u64);
extern const u8 Unk_1f254e8 __attribute__((visibility("hidden")));
struct Unk_d81450_Row {
    u8 _0[0x1c];
};
void Unk_d81c30(void*);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_c445f0(u64, u32, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u64 Unk_24ba638;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

inline Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> Unk_d81450_Flags() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> field(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    return reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8);
}

// 0x7100d81450
u32 Unk_d81450(void* a0) {
    Unk_d81450_Self* self = static_cast<Unk_d81450_Self*>(a0);
    static Unk_d81450_Color from(0.0f, 0.0f, 0.0f, 0.0f);
    static Unk_d81450_Color to(0.0f, 0.0f, 0.0f, 255.0f);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p3 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    if (Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p3.m_ptr), 0xa2ac4bfdb223d309)) {
        Unk_135a3c0(p3.m_ptr, 0xa2ac4bfdb223d309);
    }
    u64 v1;
    u32 v2;
    u64 v5;
    u32 v6;
    switch (self->field_90) {
        case 1: {
            u64 v0 = Unk_24ba638;
            v1 = v0;
            v2 = 8;
            Unk_c44410(v1, 0, 0, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to), v2, true,
                       true);
            break;
        }
        case 2:
        case 4:
            break;
        case 3:
            Unk_d81c30(self);
            break;
        case 5: {
            u64 v3 = Unk_24ba638;
            v1 = v3;
            v2 = 2;
            Unk_c44410(v1, 0, 0, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to), v2, true,
                       true);
            break;
        }
        case 6: {
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Common_PM_Encount_FX")));
            u64 v4 = Unk_24ba638;
            v5 = v4;
            v6 = 0xc;
            Unk_c44410(v5, 0, 1, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to), v6, true,
                       true);
            break;
        }
        case 7: {
            u64 v7 = Unk_24ba638;
            v5 = v7;
            v6 = 0xe;
            Unk_c44410(v5, 0, 1, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to), v6, true,
                       true);
            break;
        }
        case 8: {
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Common_PM_Encount_FX")));
            u64 v8 = Unk_24ba638;
            v5 = v8;
            v6 = 0xf;
            Unk_c44410(v5, 0, 1, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to), v6, true,
                       true);
            break;
        }
        case 9: {
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_bag_ananuke")));
            u64 v9 = Unk_24ba638;
            v5 = v9;
            v6 = 1;
            Unk_c44410(v5, 0, 1, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to), v6, true,
                       true);
            break;
        }
        default:
            Unk_c445f0(Unk_24ba638, 0, 1);
            break;
    }
    return 3;
}

// 0x7100d81c30
void Unk_d81c30(void* a0) {
    Unk_d81450_Self* self = static_cast<Unk_d81450_Self*>(a0);
    s32 index = self->field_198;
    const s32* row = reinterpret_cast<const s32*>(
        reinterpret_cast<const Unk_d81450_Row*>(&Unk_1f254e8) + self->field_194);
    static Unk_d81450_Color from(0.0f, 0.0f, 0.0f, 0.0f);
    s32 kind = row[index];
    static Unk_d81450_Color to(0.0f, 0.0f, 0.0f, 255.0f);
    s32 effect = kind >= 0 ? kind : 8;
    u32 shown = kind < 0 ? 0 : 1;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> flags = Unk_d81450_Flags();
    if (self->field_198 == 4 &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(flags.m_ptr), 0x67f239d261a2c946) &&
        !Unk_135a1a0(reinterpret_cast<Unk_239a418*>(flags.m_ptr), 0x9bb0c46855b1a4fe)) {
        Unk_135a2d0(flags.m_ptr, 0xa2ac4bfdb223d309);
        Unk_135a2d0(flags.m_ptr, 0x9bb0c46855b1a4fe);
    }
    Unk_c44410(Unk_24ba638, 0, shown, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to),
               effect, true, true);
}
