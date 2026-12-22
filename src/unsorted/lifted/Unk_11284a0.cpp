// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1108730;
struct Unk_11364d0_Self;
struct Unk_11364d0_Vector;
struct Unk_1178b10;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_2419ad0;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_241c218_Vec;
struct Unk_241c3c0;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_ea3d10;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_112e580_Self_68_60 {
    virtual void* vf0();
};
struct Unk_112e580_S0 {
    u64 _0[0x18];
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_112e580_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_112e580_S0, field_d0, 0xd0);
struct Unk_112e580_Self_68;
struct Unk_112e580_Self {
    u64 _0[0xd];
    Unk_112e580_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_112e580_Self, field_68, 0x68);
struct Unk_112e580_Self_68 {
    u64 _0[0xc];
    Unk_112e580_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_112e580_Self_68, field_60, 0x60);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_112e750_Self_68_60 {
    virtual void* vf0();
};
struct Unk_112e750_S0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_112e750_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_112e750_S0, field_c0, 0xc0);
struct Unk_112e750_Self_68;
struct Unk_112e750_Self {
    u64 _0[0xd];
    Unk_112e750_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_112e750_Self, field_68, 0x68);
struct Unk_112e750_Self_68 {
    u64 _0[0xc];
    Unk_112e750_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_112e750_Self_68, field_60, 0x60);
struct Unk_112e920_Self_68_60 {
    virtual void* vf0();
};
struct Unk_112e920_S0 {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_112e920_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_112e920_S0, field_c0, 0xc0);
struct Unk_112e920_Self_68;
struct Unk_112e920_Self {
    u64 _0[0xd];
    Unk_112e920_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_112e920_Self, field_68, 0x68);
struct Unk_112e920_Self_68 {
    u64 _0[0xc];
    Unk_112e920_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_112e920_Self_68, field_60, 0x60);
struct Unk_1130200_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1130200_Self_68;
struct Unk_1130200_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_1130200_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1130200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1130200_Self, field_68, 0x68);
struct Unk_1130200_Self_68 {
    u64 _0[0xc];
    Unk_1130200_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1130200_Self_68, field_60, 0x60);
struct Unk_1130200_S0 {
    u64 _0[0x1];
};
struct Unk_1132280_Self_a8;
struct Unk_1132280_Self {
    u64 _0[0x15];
    Unk_1132280_Self_a8* field_a8;
    Unk_1132280_Self_a8* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1132280_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1132280_Self, field_b0, 0xb0);
struct Unk_1132280_Self_a8 {
    u64 field_0;
    u8 _8[0x258];
    u64 field_260;
    u8 _268[0x98];
};
PKMN_OFFSET_ASSERT(Unk_1132280_Self_a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1132280_Self_a8, field_260, 0x260);
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1132310_Key, field_0, 0x0);
struct Unk_1132310_Self_a8;
struct Unk_1132310_Self {
    u64 _0[0x15];
    Unk_1132310_Self_a8* field_a8;
    Unk_1132310_Self_a8* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1132310_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1132310_Self, field_b0, 0xb0);
struct Unk_1132310_Self_a8 {
    u64 field_0;
    u8 _8[0x258];
    void* field_260;
    u8 _268[0x98];
};
PKMN_OFFSET_ASSERT(Unk_1132310_Self_a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1132310_Self_a8, field_260, 0x260);
struct Unk_11323a0_Self_a8 {
    u64 field_0;
    u8 _8[0x2e8];
    f32 field_2f0;
    u8 _2f4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_11323a0_Self_a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11323a0_Self_a8, field_2f0, 0x2f0);
struct Unk_11323a0_Self {
    u64 _0[0x15];
    Unk_11323a0_Self_a8* field_a8;
    Unk_11323a0_Self_a8* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11323a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11323a0_Self, field_b0, 0xb0);
struct Unk_11340d0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_241c0d8;
struct Unk_11340d0_Self_68;
struct Unk_11340d0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11340d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11340d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11340d0_Self, field_68, 0x68);
struct Unk_11340d0_Self_68 {
    u64 _0[0xc];
    Unk_11340d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11340d0_Self_68, field_60, 0x60);
struct Unk_5b92f0_Result_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11362c0_Self {
    u64 _0[0x61];
    u32 field_308;
    u8 field_30c;
    u8 _30d[0x53];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_11362c0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_11362c0_Self, field_30c, 0x30c);
PKMN_OFFSET_ASSERT(Unk_11362c0_Self, field_360, 0x360);
struct Unk_5b92f0_Result_18;
struct Unk_5b92f0_Result {
    u64 field_0;
    u8 _8[0x10];
    Unk_5b92f0_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5b92f0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b92f0_Result, field_18, 0x18);
struct Unk_5b92f0_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b92f0_Result_18, field_48, 0x48);
struct Unk_1136450_Self {
    u64 _0[0x9f];
    void* field_4f8;
    u32 field_500;
};
PKMN_OFFSET_ASSERT(Unk_1136450_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_1136450_Self, field_500, 0x500);
struct Unk_113a3b0_Self {
    u64 _0[0xe2];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_113a3b0_Self, field_710, 0x710);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
extern void* Unk_24ba608;
bool Unk_ea4780(void*, u64);
bool Unk_ea4740(const void*, u64);
void* Unk_b8b050(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_68d9b0(u64);
void Unk_1132120(void*, u64, u32);
void Unk_68d9f0(void*);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
float32x4_t Unk_972c70(f32, f32, f32);
extern "C" float atan2f(float, float);
void Unk_11365e0(Unk_11364d0_Self*, const Unk_11364d0_Vector&, u32);
void* Unk_1178b10_getFielda8(const Unk_1178b10*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_59b250(Unk_59b250_Model*);
Unk_5b92f0_Result* Unk_5b92f0(const Unk_5b9220_Motion&);
bool Unk_115f6b0(Unk_239a418*);
void Unk_7656d0(void*);
void* Unk_1108730_getField58(const Unk_1108730*);

// 0x71011284a0
bool Unk_11284a0(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4760(static_cast<const void*>(r0), 2);
    }
    bool v2;
    if (static_cast<u32>(a0) & 1) {
        s32 v1 = v0 | Unk_ea4760(static_cast<const void*>(r0), 1);
        v2 = (v1 | Unk_ea4760(static_cast<const void*>(r0), 0x200)) != 0;
    } else {
        v2 = v0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4760(static_cast<const void*>(r0), 0x80)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4760(static_cast<const void*>(r0), 0x200)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 8)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4760(static_cast<const void*>(r0), 8)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 4)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4760(static_cast<const void*>(r0), 4)) != 0;
    }
    bool v7;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v7 = v6;
    } else {
        v7 = (v6 | Unk_ea4760(static_cast<const void*>(r0), 0x400)) != 0;
    }
    bool v8;
    if (static_cast<u32>(a0) & 0x20) {
        v8 = (v7 | Unk_ea4760(static_cast<const void*>(r0), 0x20)) != 0;
    } else {
        v8 = v7;
    }
    return v8;
}

// 0x71011285b0
bool Unk_11285b0(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4760(static_cast<const void*>(r0), 0x8000);
    }
    bool v2;
    if (static_cast<u32>(a0) & 1) {
        s32 v1 = v0 | Unk_ea4760(static_cast<const void*>(r0), 0x4000);
        v2 = (v1 | Unk_ea4760(static_cast<const void*>(r0), 0x100)) != 0;
    } else {
        v2 = v0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4760(static_cast<const void*>(r0), 0x40)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4760(static_cast<const void*>(r0), 0x100)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 8)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4760(static_cast<const void*>(r0), 0x1000)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 4)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4760(static_cast<const void*>(r0), 0x2000)) != 0;
    }
    bool v7;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v7 = v6;
    } else {
        v7 = (v6 | Unk_ea4760(static_cast<const void*>(r0), 0x800)) != 0;
    }
    bool v8;
    if (static_cast<u32>(a0) & 0x20) {
        v8 = (v7 | Unk_ea4760(static_cast<const void*>(r0), 0x10)) != 0;
    } else {
        v8 = v7;
    }
    return v8;
}

// 0x71011286c0
bool Unk_11286c0(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4780(r0, 2);
    }
    bool v2;
    if (static_cast<u32>(a0) & 1) {
        s32 v1 = v0 | Unk_ea4780(r0, 1);
        v2 = (v1 | Unk_ea4780(r0, 0x200)) != 0;
    } else {
        v2 = v0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4780(r0, 0x80)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4780(r0, 0x200)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 8)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4780(r0, 8)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 4)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4780(r0, 4)) != 0;
    }
    bool v7;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v7 = v6;
    } else {
        v7 = (v6 | Unk_ea4780(r0, 0x400)) != 0;
    }
    bool v8;
    if (static_cast<u32>(a0) & 0x20) {
        v8 = (v7 | Unk_ea4780(r0, 0x20)) != 0;
    } else {
        v8 = v7;
    }
    return v8;
}

// 0x71011287d0
bool Unk_11287d0(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4780(r0, 0x8000);
    }
    bool v2;
    if (static_cast<u32>(a0) & 1) {
        s32 v1 = v0 | Unk_ea4780(r0, 0x4000);
        v2 = (v1 | Unk_ea4780(r0, 0x100)) != 0;
    } else {
        v2 = v0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4780(r0, 0x40)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4780(r0, 0x100)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 8)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4780(r0, 0x1000)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 4)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4780(r0, 0x2000)) != 0;
    }
    bool v7;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v7 = v6;
    } else {
        v7 = (v6 | Unk_ea4780(r0, 0x800)) != 0;
    }
    bool v8;
    if (static_cast<u32>(a0) & 0x20) {
        v8 = (v7 | Unk_ea4780(r0, 0x10)) != 0;
    } else {
        v8 = v7;
    }
    return v8;
}

// 0x71011289e0
bool Unk_11289e0(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4740(static_cast<const void*>(r0), 2);
    }
    bool v2;
    if (static_cast<u32>(a0) & 1) {
        s32 v1 = v0 | Unk_ea4740(static_cast<const void*>(r0), 1);
        v2 = (v1 | Unk_ea4740(static_cast<const void*>(r0), 0x200)) != 0;
    } else {
        v2 = v0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4740(static_cast<const void*>(r0), 0x80)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4740(static_cast<const void*>(r0), 0x200)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 8)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4740(static_cast<const void*>(r0), 8)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 4)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4740(static_cast<const void*>(r0), 4)) != 0;
    }
    bool v7;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v7 = v6;
    } else {
        v7 = (v6 | Unk_ea4740(static_cast<const void*>(r0), 0x400)) != 0;
    }
    bool v8;
    if (static_cast<u32>(a0) & 0x20) {
        v8 = (v7 | Unk_ea4740(static_cast<const void*>(r0), 0x20)) != 0;
    } else {
        v8 = v7;
    }
    return v8;
}

// 0x7101128af0
bool Unk_1128af0(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4740(static_cast<const void*>(r0), 0x8000);
    }
    bool v2;
    if (static_cast<u32>(a0) & 1) {
        s32 v1 = v0 | Unk_ea4740(static_cast<const void*>(r0), 0x4000);
        v2 = (v1 | Unk_ea4740(static_cast<const void*>(r0), 0x100)) != 0;
    } else {
        v2 = v0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4740(static_cast<const void*>(r0), 0x40)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4740(static_cast<const void*>(r0), 0x100)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 8)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4740(static_cast<const void*>(r0), 0x1000)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 4)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4740(static_cast<const void*>(r0), 0x2000)) != 0;
    }
    bool v7;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v7 = v6;
    } else {
        v7 = (v6 | Unk_ea4740(static_cast<const void*>(r0), 0x800)) != 0;
    }
    bool v8;
    if (static_cast<u32>(a0) & 0x20) {
        v8 = (v7 | Unk_ea4740(static_cast<const void*>(r0), 0x10)) != 0;
    } else {
        v8 = v7;
    }
    return v8;
}

// 0x710112e580
void Unk_112e580(Unk_241c3c0* a0, const Unk_241c218_Vec& a1) {
    Unk_112e580_Self* self = reinterpret_cast<Unk_112e580_Self*>(a0);
    Unk_112e580_Self_68* p0 = self->field_68;
    Unk_112e580_S0* p2;
    if (p0 != nullptr) {
        Unk_112e580_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_112e580_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(p2->field_d0) = reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(const_cast<Unk_241c218_Vec*>(&a1)));
    p2->field_c0 = 1;
}

// 0x710112e750
void Unk_112e750(Unk_241b710_Self* a0, const Unk_11364d0_Vector& a1) {
    Unk_112e750_Self* self = reinterpret_cast<Unk_112e750_Self*>(a0);
    Unk_112e750_Self_68* p0 = self->field_68;
    Unk_112e750_S0* p2;
    if (p0 != nullptr) {
        Unk_112e750_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_112e750_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(p2->field_a0) = reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(const_cast<Unk_11364d0_Vector*>(&a1)));
    p2->field_c0 = 1;
}

// 0x710112e920
void Unk_112e920(Unk_239a418* a0, const Unk_241c218_Pair& a1) {
    Unk_112e920_Self* self = reinterpret_cast<Unk_112e920_Self*>(a0);
    Unk_112e920_Self_68* p0 = self->field_68;
    Unk_112e920_S0* p2;
    if (p0 != nullptr) {
        Unk_112e920_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_112e920_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(p2->field_b0) = reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(const_cast<Unk_241c218_Pair*>(&a1)));
    p2->field_c0 = 1;
}

// 0x7101130200
void* Unk_1130200(void* a0, void* a1) {
    Unk_1130200_Self* self = static_cast<Unk_1130200_Self*>(a0);
    Unk_1130200_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1130200_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_1130200_S0 l0;
    void* r1 = Unk_b8b050(&l0, self->field_8, a1);
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r1)));
    return r1;
}

// 0x7101132280
void Unk_1132280(Unk_2419ad0* a0, Unk_1132310_Key a1) {
    Unk_1132280_Self* self = reinterpret_cast<Unk_1132280_Self*>(a0);
    Unk_1132280_Self_a8* p0 = self->field_a8;
    Unk_1132280_Self_a8* p1 = self->field_b0;
    Unk_1132280_Self_a8* p3;
    if (p0 != p1 && p0->field_0 != a1.field_0) {
        Unk_1132280_Self_a8* p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                return;
            }
            if (p2->field_0 == a1.field_0) {
                break;
            }
            p2 = p2 + 1;
        }
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 == p1) {
        return;
    }
    if (p3 == nullptr) {
        return;
    }
    u64 v0 = p3->field_260;
    if (v0 == 0) {
        return;
    }
    Unk_68d9b0(v0);
    Unk_1132120(self, a1.field_0, 1);
}

// 0x7101132310
void Unk_1132310(Unk_2419ad0* a0, Unk_1132310_Key a1) {
    Unk_1132310_Self* self = reinterpret_cast<Unk_1132310_Self*>(a0);
    Unk_1132310_Self_a8* p0 = self->field_a8;
    Unk_1132310_Self_a8* p1 = self->field_b0;
    Unk_1132310_Self_a8* p3;
    if (p0 != p1 && p0->field_0 != a1.field_0) {
        Unk_1132310_Self_a8* p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                return;
            }
            if (p2->field_0 == a1.field_0) {
                break;
            }
            p2 = p2 + 1;
        }
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 == p1) {
        return;
    }
    if (p3 == nullptr) {
        return;
    }
    void* p4 = p3->field_260;
    if (p4 == nullptr) {
        return;
    }
    Unk_68d9f0(p4);
    Unk_1132120(self, a1.field_0, 2);
}

// 0x71011323a0
void Unk_11323a0(Unk_2419ad0* a0, Unk_1132310_Key a1, f32 a2) {
    Unk_11323a0_Self* self = reinterpret_cast<Unk_11323a0_Self*>(a0);
    Unk_11323a0_Self_a8* p0 = self->field_a8;
    Unk_11323a0_Self_a8* p1 = self->field_b0;
    Unk_11323a0_Self_a8* p3;
    if (p0 != p1 && p0->field_0 != a1.field_0) {
        Unk_11323a0_Self_a8* p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                return;
            }
            if (p2->field_0 == a1.field_0) {
                break;
            }
            p2 = p2 + 1;
        }
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 == p1) {
        return;
    }
    if (p3 == nullptr) {
        return;
    }
    p3->field_2f0 = a2;
}

// 0x71011340d0
Unk_241c0d8* Unk_11340d0(void* a0) {
    Unk_11340d0_Self* self = static_cast<Unk_11340d0_Self*>(a0);
    Unk_11340d0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11340d0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_241c0d8* r1 =
        Unk_New().Create<Unk_241c0d8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_241c0d8>(r1)));
    return r1;
}

// 0x71011361b0
void Unk_11361b0(u64 a0, u64 a1, u32 a2) {
    float32x4_t v0 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(a0));
    float32x4_t v1 = *reinterpret_cast<float32x4_t*>(a1);
    float32x4_t v2 = v1 - v0;
    float32x4_t v3 = vsetq_lane_f32(0.0f, v2, 1);
    float32x4_t v4 = v3 * v3;
    float32x2_t v5 = vget_high_f32(v4) + vget_low_f32(v4);
    float32x2_t v6 = vpadd_f32(v5, v5);
    if (vgetq_lane_f32(vsqrtq_f32(vcombine_f32(v6, v6)), 0) <= 1.1920929e-07f) {
        return;
    }
    float32x4_t l0;
    l0 = Unk_972c70(atan2f(vgetq_lane_f32(v2, 0), vgetq_lane_f32(v2, 2)), 0.0f, 0.0f);
    Unk_11365e0(reinterpret_cast<Unk_11364d0_Self*>(a0),
                *reinterpret_cast<Unk_11364d0_Vector*>(&l0), a2);
}

// 0x71011362c0
bool Unk_11362c0(void* a0) {
    Unk_11362c0_Self* self = static_cast<Unk_11362c0_Self*>(a0);
    void* r0 = Unk_1178b10_getFielda8(static_cast<const Unk_1178b10*>(self->field_360));
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 l0;
    l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(r0));
    Unk_5b92f0_Result* r1 = Unk_5b92f0(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    u64 v0 = r1->field_0;
    Unk_5b92f0_Result_18* p0 = r1->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5b92f0_Result_18_48*>(&p0->field_48)->vf2();
    }
    u32 v1 = self->field_308;
    bool v2;
    if (v1 == 4 || v1 == 1) {
        v2 = v0 == 0x2183a1da081cfd3a;
    } else {
        v2 = true;
    }
    s32 v3 = v2 & self->field_30c != 0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5b92f0_Result_18_48*>(&p0->field_48)->vf3();
        return v3 != 0;
    }
    return v3 != 0;
}

// 0x7101136450
bool Unk_1136450(void* a0) {
    Unk_1136450_Self* self = static_cast<Unk_1136450_Self*>(a0);
    void* p0 = self->field_4f8;
    if (p0 == nullptr) {
        return false;
    }
    if (Unk_115f6b0(static_cast<Unk_239a418*>(p0))) {
        switch (self->field_500) {
            case 1:
            case 3:
            case 4:
                return true;
            default:
                return false;
        }
    }
    return false;
}

// 0x710113a3b0
void Unk_113a3b0(void* a0) {
    Unk_113a3b0_Self* self = static_cast<Unk_113a3b0_Self*>(a0);
    Unk_7656d0(Unk_1108730_getField58(static_cast<const Unk_1108730*>(self->field_710)));
}
