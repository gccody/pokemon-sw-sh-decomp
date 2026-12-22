// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_241c218_Vec;
struct Unk_241c3c0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1160470_Self {
    u64 _0[0x3b];
    bool field_1d8;
    u8 _1d9[0x67];
    struct {
        u64 field_240;
        u64 field_248;
        u64 field_250;
        u64 field_258;
    };
    u8 field_260[0x7c];
    u8 field_2dc[0xc];
    u64 field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_2dc, 0x2dc);
PKMN_OFFSET_ASSERT(Unk_1160470_Self, field_2e8, 0x2e8);
struct Unk_1160cf0_Self_1d0;
struct Unk_1160cf0_Return {
    Unk_1160cf0_Return() {}
    Unk_1160cf0_Return(const Unk_1160cf0_Return&);
    Unk_1160cf0_Self_1d0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1160cf0_Return, field_0, 0x0);
struct Unk_1160cf0_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1160cf0_Self {
    u64 _0[0x30];
    u8 field_180[0x50];
    Unk_1160cf0_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_1160cf0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1160cf0_Self, field_1d0, 0x1d0);
struct Unk_1160cf0_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1160cf0_Self_1d0, field_48, 0x48);
struct Unk_1160d50_Self {
    u64 _0[0x30];
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_1160d50_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1160d50_Self, field_188, 0x188);
struct Unk_1160d50_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1160d50_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1160d50_Return, field_8, 0x8);
struct Unk_1163770_Self_98_60 {
    virtual void* vf0();
};
struct Unk_1163770_Self_98;
struct Unk_1163770_Self {
    u64 _0[0x13];
    Unk_1163770_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1163770_Self, field_98, 0x98);
struct Unk_1163770_Self_98 {
    u64 _0[0xc];
    Unk_1163770_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1163770_Self_98, field_60, 0x60);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_1165d10_Self_58 {
    u64 _0[0x99];
    u8 field_4c8;
    u8 _4c9[0xb];
    u8 field_4d4[0xc];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1165d10_Self_58, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1165d10_Self_58, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_1165d10_Self_58, field_4e0, 0x4e0);
struct Unk_1165d10_Self {
    u64 _0[0xb];
    Unk_1165d10_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1165d10_Self, field_58, 0x58);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_11605c0(void*, u64);
bool Unk_1162d40(void*, void*);
void Unk_112e580(Unk_241c3c0*, const Unk_241c218_Vec&);

// 0x7101160470
void Unk_1160470(void* a0, u64 a1) {
    Unk_1160470_Self* self = static_cast<Unk_1160470_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_2e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_2dc;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_2dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_2e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_2dc;
    }
    self->field_1d8 = true;
    __atomic_exchange_n(&*&self->field_2e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    Unk_11605c0(self, a1);
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&*&self->field_2e8, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b2) {
        bool b3;
        do {
            Unk_5cf8f0(static_cast<nn::os::LightEventType*>(p0));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&self->field_2e8, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
    }
    self->field_1d8 = false;
    __atomic_exchange_n(&*&self->field_2e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    u64 v0 = self->field_240;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_260);
    u64 v1 = self->field_248;
    if (v1 == 0) {
        return;
    }
    self->field_250 = 0;
    self->field_258 = 0;
    self->field_240 = 0;
    self->field_248 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(self->field_260);
}

// 0x7101160cf0
Unk_1160cf0_Return Unk_1160cf0(Unk_239a418* a0) {
    Unk_1160cf0_Self* self = reinterpret_cast<Unk_1160cf0_Self*>(a0);
    Unk_1160cf0_Return result;
    if (Unk_1162d40(self->field_1d0, self->field_180)) {
        Unk_1160cf0_Self_1d0* p0 = self->field_1d0;
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_1160cf0_Self_1d0_48*>(&p0->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x7101160d50
Unk_1160d50_Return Unk_1160d50(Unk_239a418* a0) {
    Unk_1160d50_Self* self = reinterpret_cast<Unk_1160d50_Self*>(a0);
    return {self->field_180, self->field_188};
}

// 0x7101163770
void Unk_1163770(void* a0, f32 a1) {
    Unk_1163770_Self* self = static_cast<Unk_1163770_Self*>(a0);
    Unk_1163770_Self_98* p0 = self->field_98;
    void* p2;
    if (p0 != nullptr) {
        Unk_1163770_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241b428::Unk_GetType())) {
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
    float32x4_t l0;
    l0 = vsetq_lane_f32(a1, vsetq_lane_f32(a1, vsetq_lane_f32(a1, vdupq_n_f32(0.0f), 0), 1), 2);
    Unk_112e580(static_cast<Unk_241c3c0*>(p2), *reinterpret_cast<Unk_241c218_Vec*>(&l0));
}

// 0x7101165d10
bool Unk_1165d10(void* a0) {
    Unk_1165d10_Self* self = static_cast<Unk_1165d10_Self*>(a0);
    Unk_1165d10_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return false;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_4e0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p1;
    if (b0) {
        p1 = p0->field_4d4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_4d4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_4e0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p1 = p0->field_4d4;
    }
    u32 v0 = p0->field_4c8 != 0;
    __atomic_exchange_n(&*&p0->field_4e0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
    return v0 != 0;
}
