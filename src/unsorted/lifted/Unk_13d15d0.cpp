// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_680be0;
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
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_13d15d0_Self {
    u32 _0[0x43];
    u32 field_10c;
    u8 field_110[0x20];
    bool field_130;
    u8 _131[0x3];
    u32 field_134;
    u8 _138[0x8];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_13d15d0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_13d15d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13d15d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_13d15d0_Self, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_13d15d0_Self, field_140, 0x140);
struct Unk_13dbe70_Local88 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13dbe70_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dbe70_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dbe70_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dbe70_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13dbe70_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13dbe70_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13dbe70_Local88, field_30, 0x30);
struct Unk_13dbe70_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13dbe70_Self_0, field_98, 0x98);
void Unk_d21d40(void*, u64);
void Unk_d22030(void*, u64, bool);
void Unk_d22330(void*, u64, u32);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
f32 Unk_680e00(void*, u64);
u64 Unk_680c80(void*, void*);
bool Unk_680e70(void*, u64);
void Unk_13c3d30(void*, void*);

// 0x71013d15d0
void Unk_13d15d0(void* a0) {
    Unk_13d15d0_Self* self = static_cast<Unk_13d15d0_Self*>(a0);
    u32 v0 = self->field_10c;
    switch (v0) {
        case 0:
            Unk_d21d40(Unk_ByValue(Unk_239a418_Ref<void>(self->field_140)),
                       reinterpret_cast<u64>(self->field_110));
            return;
        case 1:
            Unk_d22030(Unk_ByValue(Unk_239a418_Ref<void>(self->field_140)),
                       reinterpret_cast<u64>(self->field_110), self->field_130);
            return;
        case 2:
            Unk_d22330(Unk_ByValue(Unk_239a418_Ref<void>(self->field_140)),
                       reinterpret_cast<u64>(self->field_110), self->field_134);
            return;
        default:
            return;
    }
}

// 0x71013dbe70
void Unk_13dbe70(void* a0, void* a1) {
    Unk_13dbe70_Self_0** self = static_cast<Unk_13dbe70_Self_0**>(a0);
    Unk_13dbe70_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1;
    {
        Unk_5cfaf0_Name l0(("AngleY"));
        r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    }
    f32 r2;
    {
        Unk_5cfaf0_Name l1(("AngleX"));
        r2 = Unk_680e00(a1, Unk_680c80(a1, &l1));
    }
    f32 r3;
    {
        Unk_5cfaf0_Name l2(("Speed"));
        r3 = Unk_680e00(a1, Unk_680c80(a1, &l2));
    }
    bool r4;
    {
        Unk_5cfaf0_Name l3(("IsEyeMove"));
        r4 = Unk_680e70(a1, Unk_680c80(a1, &l3));
    }
    bool r5;
    {
        Unk_5cfaf0_Name l4(("isEyeMoveReset"));
        r5 = Unk_680e70(a1, Unk_680c80(a1, &l4));
    }
    Unk_13dbe70_Local88 l5;
    l5.field_0 = 0;
    l5.field_8 = r0;
    l5.field_10 = static_cast<f64>(r1);
    l5.field_18 = static_cast<f64>(r2);
    l5.field_20 = static_cast<f64>(r3);
    l5.field_28 = static_cast<u64>(r4);
    l5.field_30 = static_cast<u64>(r5);
    Unk_13c3d30(p0->field_98, &l5);
}
