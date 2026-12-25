// Scope: common
// Two states' start: the object at +0x78 turns to an angle. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
struct Unk_13bd600_Vector;
struct Unk_239a498;
struct Unk_23ea898;
struct Unk_d1a1e0_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_d1a1e0_Self_78 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual bool vf63();
    u8 _8[0x48];
    u8 field_50[0x50];
    Unk_d1a1e0_Pair field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self_78, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self_78, field_a0, 0xa0);
struct Unk_d1a1e0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d1a1e0_Self_78* field_78;
    u8 _80[0x68];
    f32 field_e8;
    u8 _ec[0x1b4];
    Unk_d1a1e0_Pair field_2a0;
    float32x4_t field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_d1a1e0_Self, field_2b0, 0x2b0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c6c1c0(void*, void*);
float32x4_t Unk_972c70(f32, f32, f32);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector&);
extern u8 Unk_27dca88;
extern u8 Unk_27d9bd0;
extern u8 Unk_27d9c70;
extern u8 Unk_27d9c10;
extern u8 Unk_27d9bf0;

inline bool Unk_d1a1e0_CanTurn(Unk_d1a1e0_Self* self) {
    bool ready = self->field_78->vf63();
    if (Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(self->field_78->field_50)))
        return Unk_c6c1c0(self->field_78, &Unk_27dca88);
    return ready;
}

// The angle left to turn, in degrees from -180 to 180.
inline f32 Unk_d1a1e0_Angle(Unk_d1a1e0_Self* self) {
    float32x4_t rotation =
        Unk_9733f0(reinterpret_cast<const Unk_13bd600_Vector&>(self->field_78->field_a0));
    f32 degrees = nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi;
    f32 current = degrees * vgetq_lane_f32(rotation, 1);
    f32 offset = degrees * self->field_e8 - current;
    f32 angle = offset > 180.0f ? 360.0f - offset : -offset;
    if (angle > 180.0f)
        angle -= 360.0f;
    return angle;
}

// Keeps where the object is and where it turns to, and plays the turn.
inline void Unk_d1a1e0_Turn(Unk_d1a1e0_Self* self) {
    float32x4_t turn = Unk_972c70(self->field_e8, 0.0f, 0.0f);
    self->field_2a0 = self->field_78->field_a0;
    self->field_2b0 = turn;
    f32 angle = Unk_d1a1e0_Angle(self);
    if (Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(self->field_78->field_50))) {
        self->field_78->vf48(&Unk_27d9bd0, 0.5f);
        self->field_78->vf50(&Unk_27d9c70, 0);
    } else {
        self->field_78->vf48(&Unk_27d9c10, angle);
        self->field_78->vf54(&Unk_27d9bf0);
    }
}

// 0x7100d1a1e0
void Unk_d1a1e0(void* a0) {
    Unk_d1a1e0_Self* self = static_cast<Unk_d1a1e0_Self*>(a0);
    if (!Unk_d1a1e0_CanTurn(self))
        return;
    Unk_d1a1e0_Turn(self);
    self->field_60 = 9;
    self->field_6a = false;
}

// 0x7100d1a460
void Unk_d1a460(void* a0) {
    Unk_d1a1e0_Self* self = static_cast<Unk_d1a1e0_Self*>(a0);
    if (!Unk_d1a1e0_CanTurn(self))
        return;
    Unk_d1a1e0_Turn(self);
    self->field_60 = 11;
    self->field_6a = false;
}
