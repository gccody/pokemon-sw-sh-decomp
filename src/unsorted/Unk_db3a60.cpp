// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag {};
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_Vector {
    float32x4_t value;
};
Unk_239a418_Type* Unk_ce00e0();
struct Unk_c9f940_Result_208_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_db3a60_Locala0 {
    u64 field_0;
    struct {
        u8 field_8[0x18];
    };
    struct alignas(16) {
        u8 field_20[0x20];
    };
    float32x4_t field_40;
    u8 field_50;
    u8 field_51;
    u8 _52[0xe];
};
PKMN_OFFSET_ASSERT(Unk_db3a60_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_db3a60_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_db3a60_Locala0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_db3a60_Locala0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_db3a60_Locala0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_db3a60_Locala0, field_51, 0x51);
struct Unk_db3a60_S0 {
    u64 _0[0x6];
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_db3a60_S0, field_30, 0x30);
struct Unk_c9f940_Result_208_0;
struct Unk_c9f940_Result {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x148];
    Unk_c9f940_Result_208_0** field_208;
    Unk_c9f940_Result_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_210, 0x210);
struct Unk_c9f940_Result_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result_208_0, field_50, 0x50);
struct Unk_db3a60_Self {
    u64 _0[0x214];
    float32x4_t field_10a0;
    float32x4_t field_10b0;
    u8 _10c0[0x10];
    float32x4_t field_10d0;
    float32x4_t field_10e0;
    u8 _10f0[0x10];
    float32x4_t field_1100;
    float32x4_t field_1110;
};
PKMN_OFFSET_ASSERT(Unk_db3a60_Self, field_10a0, 0x10a0);
PKMN_OFFSET_ASSERT(Unk_db3a60_Self, field_10b0, 0x10b0);
PKMN_OFFSET_ASSERT(Unk_db3a60_Self, field_10d0, 0x10d0);
PKMN_OFFSET_ASSERT(Unk_db3a60_Self, field_10e0, 0x10e0);
PKMN_OFFSET_ASSERT(Unk_db3a60_Self, field_1100, 0x1100);
PKMN_OFFSET_ASSERT(Unk_db3a60_Self, field_1110, 0x1110);
struct Unk_23ef868 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_ce00e0());
        return &type;
    }
};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
Unk_239a418_Ref<void> Unk_db3fe0(void*);
extern void* Unk_27d6158;

inline bool Unk_db3a60_Contains(const float32x4_t& low,
                                const float32x4_t& high,
                                float32x4_t position) {
    float32x4_t distance = vminq_f32(position - low, high - position);
    bool inside = vgetq_lane_f32(distance, 0) >= 0.0f;
    inside = inside && vgetq_lane_f32(distance, 1) >= 0.0f;
    inside = inside && vgetq_lane_f32(distance, 2) >= 0.0f;
    return inside;
}

// 0x7100db3a60
void Unk_db3a60(void* a0) {
    Unk_db3a60_Self* self = static_cast<Unk_db3a60_Self*>(a0);
    Unk_db3a60_Locala0 l0;
    Unk_c9f940_Result* r0 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                                       *reinterpret_cast<Unk_c9f940_Tag*>(&l0));
    Unk_c9f940_Result_208_0** p0 = r0->field_208;
    Unk_c9f940_Result_208_0** p1 = r0->field_210;
    Unk_c9f940_Result_208_0** p2 = p0;
    while (p2 != p1) {
        void* r1 = reinterpret_cast<Unk_c9f940_Result_208_0_50*>(&(*p2)->field_50)->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23ef868::Unk_GetType())) {
            return;
        }
        p2 = p2 + 1;
    }
    float32x4_t position = r0->field_b0;
    f32 z = 0.0f;
    position = vcombine_f32(vget_low_f32(position), float32x2_t{vgetq_lane_f32(position, 2), z});
    u32 v8;
    if (Unk_db3a60_Contains(self->field_10a0, self->field_10b0, position))
        v8 = 0;
    else if (Unk_db3a60_Contains(self->field_10d0, self->field_10e0, position))
        v8 = 1;
    else if (Unk_db3a60_Contains(self->field_1100, self->field_1110, position))
        v8 = 2;
    else
        return;
    u64 v16 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x68)[v8];
    Unk_db3a60_S0* p3 = &reinterpret_cast<Unk_db3a60_S0*>(reinterpret_cast<u8*>(self) + 0x1100)[v8];
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x50) = 0;
    l0.field_0 = v16;
    *reinterpret_cast<Unk_Block16<0x20>*>(l0.field_20) =
        *reinterpret_cast<Unk_Block16<0x20>*>(reinterpret_cast<u8*>(p3) + 0x40);
    reinterpret_cast<Unk_Vector&>(l0.field_40) = reinterpret_cast<Unk_Vector&>(p3->field_30);
    *reinterpret_cast<Unk_Block<0x18>*>(l0.field_8) = *reinterpret_cast<Unk_Block<0x18>*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x18>*>(self) + v8) + 0x11e0);
    if (v8 == 0) {
        l0.field_50 = 1;
    } else {
        if (v8 == 2) {
            l0.field_51 = 1;
        }
    }
    Unk_db3fe0(&l0);
}

// 0x7100db38b0
bool Unk_db38b0(Unk_db3a60_Self* self) {
    Unk_c9f940_Result* player =
        Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158), Unk_c9f940_Tag());
    for (Unk_c9f940_Result_208_0 **it = player->field_208, **end = player->field_210; it != end;
         ++it) {
        if (Unk_IsKind(reinterpret_cast<Unk_c9f940_Result_208_0_50*>(&(*it)->field_50)->vf0(),
                       Unk_23ef868::Unk_GetType()))
            return false;
    }
    float32x4_t position = player->field_b0;
    f32 z = 0.0f;
    position = vcombine_f32(vget_low_f32(position), float32x2_t{vgetq_lane_f32(position, 2), z});
    return Unk_db3a60_Contains(self->field_10a0, self->field_10b0, position) ||
           Unk_db3a60_Contains(self->field_10d0, self->field_10e0, position) ||
           Unk_db3a60_Contains(self->field_1100, self->field_1110, position);
}
