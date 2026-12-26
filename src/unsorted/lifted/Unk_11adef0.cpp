// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <algorithm>

struct Unk_1139f10_Self;
struct Unk_239a418;
struct Unk_241b640;
struct Unk_241c218_Pair;
struct Unk_27e9f48;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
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
struct Unk_11adef0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11adef0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11adef0_Local40, field_8, 0x8);
struct Unk_11adef0_Self {
    u32 _0[0x59];
    u32 field_164;
    u8 _168[0x4];
    u32 field_16c;
    s32 field_170;
};
PKMN_OFFSET_ASSERT(Unk_11adef0_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_11adef0_Self, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_11adef0_Self, field_170, 0x170);
struct Unk_11adef0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_11adef0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11adef0_S0, field_48, 0x48);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11adef0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11adef0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11adef0_Return, field_8, 0x8);
template <class T0>
bool Unk_IsKind(const Unk_239a418_Type*);
void* Unk_11971e0(Unk_241b640*);
float32x4_t Unk_115b870(void*);
void Unk_11706e0(void*, void*);
bool Unk_116cc60(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
void* Unk_1197110(Unk_241b640*);
class Unk_1161280_Self;
bool Unk_1161280(Unk_1161280_Self*, const Unk_241c218_Pair&);
extern void* Unk_27ea710;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011adef0
Unk_11adef0_Return Unk_11adef0(void* a0) {
    Unk_11adef0_Self* self = static_cast<Unk_11adef0_Self*>(a0);
    void* p0 = Unk_27ea710;
    Unk_11adef0_S0* p2;
    if (p0 != nullptr) {
        Unk_11adef0_S0* p1 = Unk_LockIf<Unk_11adef0_S0, Unk_IsKind<Unk_27e9f48>>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    void* r0 = Unk_11971e0(reinterpret_cast<Unk_241b640*>(self));
    Unk_11adef0_Local40 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = Unk_115b870(p2);
    Unk_11706e0(r0, &l0);
    u64 v11;
    u64 v12;
    if (Unk_116cc60(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 2)) {
        s32 v0 = self->field_170;
        if (!(v0 > 2)) {
            self->field_170 = v0 + 1;
            Unk_1137490(
                static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))),
                3, false, 1.1920929e-07f);
            self->field_164 = 0;
            void* r1 = Unk_1197110(reinterpret_cast<Unk_241b640*>(self));
            l0.field_0 = 0x2b9b2fbc2200d176;
            l0.field_8 = 0;
            Unk_1161280(static_cast<Unk_1161280_Self*>(r1),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0));
            Unk_Random128* p3 = Unk_24ba5a8->field_98;
            u32 v8 = Unk_RandomUpTo(*p3, 0x3c);
            self->field_16c = v8 + 0x3c;
            u64 v9 = Unk_1f2da68.field_0;
            u64 v10 = Unk_1f2da68.field_8;
            v11 = v9;
            v12 = v10;
        } else {
            v11 = 0x64311db78587feba;
            v12 = 0;
        }
    } else {
        u64 v13 = Unk_1f2da68.field_0;
        u64 v14 = Unk_1f2da68.field_8;
        v11 = v13;
        v12 = v14;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11adef0_S1*>(&p2->field_48)->vf3();
        return {v11, v12};
    }
    return {v11, v12};
}
