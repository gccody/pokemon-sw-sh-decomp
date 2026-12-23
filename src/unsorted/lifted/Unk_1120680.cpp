// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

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
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_1120680_Self_920;
struct Unk_1120680_Self_928;
struct Unk_241ff00 {
    bool vf25();
    u32 _0[0x243];
    u32 field_90c;
    u8 _910[0x10];
    Unk_1120680_Self_920* field_920;
    Unk_1120680_Self_928* field_928;
    u64 field_930;
    u64 field_938;
};
PKMN_OFFSET_ASSERT(Unk_241ff00, field_90c, 0x90c);
PKMN_OFFSET_ASSERT(Unk_241ff00, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_241ff00, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_241ff00, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_241ff00, field_938, 0x938);
struct Unk_1120680_Local50 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1120680_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1120680_Local50, field_8, 0x8);
struct Unk_1120680_Self_920_10;
struct Unk_1120680_Self_920_18;
struct Unk_1120680_Self_920 {
    u64 _0[0x2];
    Unk_1120680_Self_920_10* field_10;
    Unk_1120680_Self_920_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1120680_Self_920, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1120680_Self_920, field_18, 0x18);
struct Unk_1120680_Self_920_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1120680_Self_920_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1120680_Self_928 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_111ea30_Result_358;
struct Unk_111ea30_Result {
    u64 _0[0x6b];
    Unk_111ea30_Result_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_358, 0x358);
struct Unk_111ea30_Result_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result_358, field_48, 0x48);
struct Unk_1120680_Self_920_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1120680_Self_920_18, field_48, 0x48);
struct Unk_1120680_Self_920_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1120680_Self_920_10, field_48, 0x48);
struct Unk_2444528 {
    virtual ~Unk_2444528();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2444528() {}
};
struct Unk_23c1530 {
    virtual ~Unk_23c1530();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c1530() {}
};
Unk_111ea30_Result* Unk_111ea30(void*);
void Unk_1128e20(void*);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
bool Unk_c44310(u64, u32);
void Unk_1157d70(void*);
void Unk_1180410(void*);
bool Unk_14e16a0(void*);
void Unk_14dbff0(u64);
bool Unk_1157e10(void*);
extern u64 Unk_24ba638;

// 0x7101120680
bool Unk_1120680(void* a0) {
    Unk_111ea30_Result* r0 = Unk_111ea30(a0);
    u32 v0 = static_cast<Unk_241ff00*>(a0)->field_90c;
    u64 v1 = Unk_24ba638;
    bool v2;
    switch (v0) {
        case 0: {
            Unk_1128e20(Unk_AddressOf(Unk_5cfaf0_Name("Set_State_Camp_Off")));
            Unk_1120680_Local50 l0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            float32x4_t l1;
            l1 = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(v1, 0, 0, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1), 8, true,
                       true);
            static_cast<Unk_241ff00*>(a0)->field_90c = 2;
            v2 = false;
            break;
        }
        case 1:
            if (!Unk_c44310(v1, 0)) {
                v2 = false;
                break;
            }
            static_cast<Unk_241ff00*>(a0)->field_90c = 2;
        case 2: {
            Unk_1157d70(
                Unk_239a418_Ref<Unk_111ea30_Result_358>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_111ea30_Result_358>&>(r0->field_358))
                    .m_ptr);
            Unk_1180410(r0);
            static_cast<Unk_241ff00*>(a0)->field_90c = 3;
        }
        case 3: {
            bool r1 = static_cast<Unk_241ff00*>(a0)->Unk_241ff00::vf25();
            bool r2 = Unk_14e16a0(Unk_Get(static_cast<Unk_241ff00*>(a0)->field_920));
            bool v3;
            v3 = r1;
            if (!r2) {
                Unk_14dbff0(reinterpret_cast<u64>(static_cast<Unk_241ff00*>(a0)->field_920));
                v3 = false;
            }
            if ((v3 &
                 Unk_1157e10(Unk_239a418_Ref<Unk_111ea30_Result_358>(
                                 reinterpret_cast<const Unk_239a418_Ref<Unk_111ea30_Result_358>&>(
                                     r0->field_358))
                                 .m_ptr)) != 0) {
                Unk_1120680_Self_920* p2 = static_cast<Unk_241ff00*>(a0)->field_920;
                static_cast<Unk_241ff00*>(a0)->field_920 = nullptr;
                if (p2 != nullptr) {
                    new (p2) Unk_2444528;
                    Unk_1120680_Self_920_18* p3 = p2->field_18;
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_1120680_Self_920_18_48*>(&p3->field_48)->vf3();
                        p2->field_18 = nullptr;
                    }
                    new (p2) Unk_23c1530;
                    Unk_1120680_Self_920_10* p4 = p2->field_10;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_1120680_Self_920_10_48*>(&p4->field_48)->vf3();
                        p2->field_10 = nullptr;
                    }
                    static_cast<Unk_241ff00*>(a0)->field_928->vf3(
                        p2, static_cast<Unk_241ff00*>(a0)->field_930,
                        static_cast<Unk_241ff00*>(a0)->field_938);
                    v2 = true;
                    break;
                }
                v2 = true;
                break;
            }
            v2 = false;
            break;
        }
        default: {
            v2 = false;
            break;
        }
    }
    return v2;
}
