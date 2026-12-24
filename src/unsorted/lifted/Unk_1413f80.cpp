// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13573c0;
struct Unk_13573d0;
struct Unk_13573e0;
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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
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
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_1413f80_Self {
    u32 _0[0x23];
    u8 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1413f80_Self, field_8c, 0x8c);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
s32 Unk_13573c0_get(const Unk_13573c0*);
s32 Unk_13573d0_get(const Unk_13573d0*);
s32 Unk_13573e0_get(const Unk_13573e0*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern u8 Unk_2431eb0;

// 0x7101413f80
void Unk_1413f80(void* a0) {
    Unk_1413f80_Self* self = static_cast<Unk_1413f80_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f0>&>(Unk_24ba4e0->field_1f0));
    if (self->field_8c != 0) {
        Unk_23a8100* p1 = reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108);
        {
            Unk_5cfaf0_Name l1 = Unk_5cfad0_Literal("Config_BGMVolume").Unk_5cfad0();
            p1->Unk_23a8100::vf3(
                reinterpret_cast<u64>(&l1), 0,
                reinterpret_cast<f32*>(
                    &Unk_2431eb0)[Unk_13573c0_get(reinterpret_cast<const Unk_13573c0*>(p0.m_ptr))]);
        }
        Unk_23a8100* p2 = reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108);
        {
            Unk_5cfaf0_Name l2 = Unk_5cfad0_Literal("Config_SEVolume").Unk_5cfad0();
            p2->Unk_23a8100::vf3(
                reinterpret_cast<u64>(&l2), 0,
                reinterpret_cast<f32*>(
                    &Unk_2431eb0)[Unk_13573d0_get(reinterpret_cast<const Unk_13573d0*>(p0.m_ptr))]);
        }
        Unk_23a8100* p3 = reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108);
        Unk_5cfaf0_Name l3 = Unk_5cfad0_Literal("Config_VoiceVolume").Unk_5cfad0();
        p3->Unk_23a8100::vf3(
            reinterpret_cast<u64>(&l3), 0,
            reinterpret_cast<f32*>(
                &Unk_2431eb0)[Unk_13573e0_get(reinterpret_cast<const Unk_13573e0*>(p0.m_ptr))]);
    }
}
