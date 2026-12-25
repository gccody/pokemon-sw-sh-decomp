// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_239a498;
struct Unk_23ea168;
struct Unk_23ef868;
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_db4380_Self {
    u64 _0[0x11];
    u32 field_88;
    u8 _8c[0x24];
    float32x4_t field_b0;
    float32x4_t field_c0;
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_db4380_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_db4380_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_db4380_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_db4380_Self, field_d0, 0xd0);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_db4380_S1;
struct Unk_db4380_S0 {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x148];
    Unk_db4380_S1** field_208;
    Unk_db4380_S1** field_210;
};
PKMN_OFFSET_ASSERT(Unk_db4380_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_db4380_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_db4380_S0, field_210, 0x210);
struct Unk_db4380_S2 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_db4380_S2, field_60, 0x60);
struct Unk_db4380_S1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_db4380_S1, field_50, 0x50);
void Unk_db4500(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_db7110(void*, void*);
bool Unk_db4990(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

inline Unk_db4380_S0* Unk_db4380_Find() {
    Unk_27d6158_Data_0* manager = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** end = manager->field_b8;
    for (Unk_27d6158_Data_0_b0_0** it = manager->field_b0; it != end; ++it) {
        void* part = &(*it)->field_50;
        if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(part)) && !(*it)->vf17())
            return reinterpret_cast<Unk_db4380_S0*>(reinterpret_cast<u64>(part) - 0x50);
    }
    return nullptr;
}

inline void Unk_db4380_Start(Unk_db4380_Self* self) {
    Unk_db4380_S0* player = Unk_db4380_Find();
    Unk_db4380_S1** it = player->field_208;
    Unk_db4380_S1** end = player->field_210;
    for (; it != end; ++it) {
        void* part = &(*it)->field_50;
        if (!Unk_61a530<Unk_23ef868>(static_cast<Unk_239a498*>(part)))
            continue;
        auto* p = reinterpret_cast<Unk_db4380_S2*>(reinterpret_cast<u64>(part) - 0x50);
        if (p->field_60 - 1 <= 1) {
            float32x4_t position = player->field_b0;
            f32 z = 0.0f;
            position =
                vcombine_f32(vget_low_f32(position), float32x2_t{vgetq_lane_f32(position, 2), z});
            float32x4_t distance = vminq_f32(position - self->field_b0, self->field_c0 - position);
            if (vgetq_lane_f32(distance, 1) >= 0.0f && vgetq_lane_f32(distance, 0) >= 0.0f &&
                vgetq_lane_f32(distance, 2) >= 0.0f) {
                Unk_db7110(p, self->field_d0);
                self->field_88 = 2;
            }
        }
        return;
    }
}

// 0x7100db4380
bool Unk_db4380(void* a0) {
    Unk_db4380_Self* self = static_cast<Unk_db4380_Self*>(a0);
    switch (self->field_88) {
        case 0:
            Unk_db4500(self);
            break;
        case 1:
            Unk_db4380_Start(self);
            break;
        case 2:
            return Unk_db4990(self);
        default:
            return true;
    }
    return false;
}
