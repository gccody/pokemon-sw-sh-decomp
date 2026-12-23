// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_13d0af0_Self_108_b8 {
    u64 field_0;
    u8 _8[0x19];
    bool field_21;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108_b8, field_21, 0x21);
struct Unk_13d0af0_Self_108_88;
struct Unk_13d0af0_Self_108 {
    u64 _0[0x11];
    Unk_13d0af0_Self_108_88* field_88;
    Unk_13d0af0_Self_108_88* field_90;
    u8 _98[0x20];
    Unk_13d0af0_Self_108_b8* field_b8;
    Unk_13d0af0_Self_108_b8* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108, field_c0, 0xc0);
struct Unk_13d0af0_Self_108_88 {
    u64 _0[0x4];
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self_108_88, field_24, 0x24);
struct Unk_13d0af0_Self {
    u64 _0[0x21];
    Unk_13d0af0_Self_108* field_108;
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_13d0af0_Self, field_110, 0x110);
struct Unk_13dbbe0_Local88 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Local88, field_30, 0x30);
struct Unk_13dbbe0_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13dbbe0_Self_0, field_98, 0x98);
struct Unk_13dc9b0_Local70 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13dc9b0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dc9b0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dc9b0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dc9b0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13dc9b0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13dc9b0_Local70, field_28, 0x28);
struct Unk_13dc9b0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13dc9b0_Self_0, field_98, 0x98);
struct Unk_13dcbd0_Local70 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13dcbd0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dcbd0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dcbd0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dcbd0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13dcbd0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13dcbd0_Local70, field_28, 0x28);
struct Unk_13dcbd0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13dcbd0_Self_0, field_98, 0x98);
struct Unk_13dcfd0_Local68 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Local68, field_30, 0x30);
struct Unk_13dcfd0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13dcfd0_Self_0, field_98, 0x98);
void Unk_d22330(void*, u64, u32);
void Unk_d22030(void*, u64, bool);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
f32 Unk_680e00(void*, u64);
u64 Unk_680c80(void*, void*);
s32 Unk_680d80(void*, u64);
bool Unk_680e70(void*, u64);
void Unk_13c3af0(void*, void*);
void Unk_13c47d0(u64, void*);
void Unk_13c4820(u64, void*);
float32x4_t Unk_680ff0(void*, u64);
void Unk_13c48c0(u64, void*);

// 0x71013d0af0
void Unk_13d0af0(void* a0, bool a1) {
    Unk_13d0af0_Self* self = static_cast<Unk_13d0af0_Self*>(a0);
    if (!a1) {
        return;
    }
    Unk_13d0af0_Self_108* p0 = self->field_108;
    Unk_13d0af0_Self_108_88* p1 = p0->field_88;
    Unk_13d0af0_Self_108_88* p2 = p0->field_90;
    if (p1 != p2) {
        Unk_13d0af0_Self_108_88* p3 = p1;
        do {
            if (p3->field_20 != static_cast<u32>(-1)) {
                Unk_d22330(Unk_ByValue(Unk_239a418_Ref<void>(self->field_110)),
                           reinterpret_cast<u64>(p3), p3->field_24);
            }
            p3 = p3 + 1;
        } while (p2 != p3);
    }
    Unk_13d0af0_Self_108* p4 = self->field_108;
    Unk_13d0af0_Self_108_b8* p5 = p4->field_b8;
    Unk_13d0af0_Self_108_b8* p6 = p4->field_c0;
    if (p5 == p6) {
        return;
    }
    Unk_13d0af0_Self_108_b8* p7 = p5;
    do {
        if (p7->field_0 != 0xcbf29ce484222645) {
            Unk_d22030(Unk_ByValue(Unk_239a418_Ref<void>(self->field_110)),
                       reinterpret_cast<u64>(p7), p7->field_21);
        }
        p7 = p7 + 1;
    } while (p6 != p7);
}

// 0x71013dbbe0
void Unk_13dbbe0(void* a0, void* a1) {
    Unk_13dbbe0_Self_0** self = static_cast<Unk_13dbbe0_Self_0**>(a0);
    Unk_13dbbe0_Self_0* p0 = *self;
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
    s32 r3;
    {
        Unk_5cfaf0_Name l2(("Frame"));
        r3 = Unk_680d80(a1, Unk_680c80(a1, &l2));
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
    Unk_13dbbe0_Local88 l5;
    l5.field_0 = 0;
    l5.field_8 = r0;
    l5.field_10 = static_cast<f64>(r1);
    l5.field_18 = static_cast<f64>(r2);
    l5.field_20 = static_cast<s64>(r3);
    l5.field_28 = static_cast<u64>(r4);
    l5.field_30 = static_cast<u64>(r5);
    Unk_13c3af0(p0->field_98, &l5);
}

// 0x71013dc9b0
void Unk_13dc9b0(void* a0, void* a1) {
    Unk_13dc9b0_Self_0** self = static_cast<Unk_13dc9b0_Self_0**>(a0);
    Unk_13dc9b0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1;
    {
        Unk_5cfaf0_Name l0(("ValueU"));
        r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    }
    f32 r2;
    {
        Unk_5cfaf0_Name l1(("ValueV"));
        r2 = Unk_680e00(a1, Unk_680c80(a1, &l1));
    }
    s32 r3;
    {
        Unk_5cfaf0_Name l2(("Frame"));
        r3 = Unk_680d80(a1, Unk_680c80(a1, &l2));
    }
    s32 r4;
    {
        Unk_5cfaf0_Name l3(("ResetFrame"));
        r4 = Unk_680d80(a1, Unk_680c80(a1, &l3));
    }
    Unk_13dc9b0_Local70 l4;
    l4.field_0 = 0;
    l4.field_8 = r0;
    l4.field_10 = static_cast<f64>(r1);
    l4.field_18 = static_cast<f64>(r2);
    l4.field_20 = static_cast<s64>(r3);
    l4.field_28 = static_cast<s64>(r4);
    Unk_13c47d0(p0->field_98, &l4);
}

// 0x71013dcbd0
void Unk_13dcbd0(void* a0, void* a1) {
    Unk_13dcbd0_Self_0** self = static_cast<Unk_13dcbd0_Self_0**>(a0);
    Unk_13dcbd0_Self_0* p0 = *self;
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
    s32 r3;
    {
        Unk_5cfaf0_Name l2(("Frame"));
        r3 = Unk_680d80(a1, Unk_680c80(a1, &l2));
    }
    s32 r4;
    {
        Unk_5cfaf0_Name l3(("ResetFrame"));
        r4 = Unk_680d80(a1, Unk_680c80(a1, &l3));
    }
    Unk_13dcbd0_Local70 l4;
    l4.field_0 = 0;
    l4.field_8 = r0;
    l4.field_10 = static_cast<f64>(r1);
    l4.field_18 = static_cast<f64>(r2);
    l4.field_20 = static_cast<s64>(r3);
    l4.field_28 = static_cast<s64>(r4);
    Unk_13c4820(p0->field_98, &l4);
}

// 0x71013dcfd0
void Unk_13dcfd0(void* a0, void* a1) {
    Unk_13dcfd0_Self_0** self = static_cast<Unk_13dcfd0_Self_0**>(a0);
    Unk_13dcfd0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    float32x4_t r1;
    {
        Unk_5cfaf0_Name l0(("TargetPos"));
        r1 = Unk_680ff0(a1, Unk_680c80(a1, &l0));
    }
    s32 r2;
    {
        Unk_5cfaf0_Name l1(("Frame"));
        r2 = Unk_680d80(a1, Unk_680c80(a1, &l1));
    }
    s32 r3;
    {
        Unk_5cfaf0_Name l2(("ResetFrame"));
        r3 = Unk_680d80(a1, Unk_680c80(a1, &l2));
    }
    Unk_13dcfd0_Local68 l3;
    l3.field_0 = 0;
    l3.field_8 = r0;
    l3.field_10 = static_cast<f64>(vgetq_lane_f32(r1, 0));
    l3.field_18 = static_cast<f64>(vgetq_lane_f32(r1, 1));
    l3.field_20 = static_cast<f64>(vgetq_lane_f32(r1, 2));
    l3.field_28 = static_cast<s64>(r2);
    l3.field_30 = static_cast<s64>(r3);
    Unk_13c48c0(p0->field_98, &l3);
}
