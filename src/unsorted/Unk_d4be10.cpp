// Scope: common
// Tells the pose of the manager's object to it again, with the caller's place and the player's
// height
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Lock.h"

struct alignas(16) Unk_d4be10_Vector {
    u64 x, y;
};
// What an object is posed with: three vectors and a number.
struct Unk_d4be10_Pose {
    Unk_d4be10_Pose() : field_0(), field_10(), field_20(), field_30(0) {}
    Unk_d4be10_Vector field_0;
    Unk_d4be10_Vector field_10;
    Unk_d4be10_Vector field_20;
    u32 field_30;
};

class Unk_23df930 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e9640 : public Unk_23df930 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }

    u8 _60[0x3a0 - 0x60];
    Unk_d4be10_Pose field_3a0;
};
static_assert(__builtin_offsetof(Unk_23e9640, field_3a0) == 0x3a0, "Unk_23e9640::field_3a0");

// What such an object is told (as src/unsorted/Unk_caaa80.cpp's).
class Unk_23e0e38_Base {
public:
    virtual const Unk_239a418_Type* vf0();

    u32 field_8 = 0;
    Unk_d4be10_Pose field_10;
    u8 field_50[0x38] = {};
    s32 field_88 = -1;
    u32 field_8c = 0;
};
class Unk_23e0e38 : public Unk_23e0e38_Base {
public:
    Unk_23e0e38() {}
    ~Unk_23e0e38() {}
    const Unk_239a418_Type* vf0() override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    float32x4_t field_a0;
    u32 field_b0 = 0;
    f32 field_b4 = 0.5f;
    f32 field_b8 = 0.0f;
    f32 field_bc = 30.0f;
    u32 field_c0 = 0;
    bool field_c4 = false;
};
static_assert(sizeof(Unk_23e0e38) == 0xd0, "Unk_23e0e38");
static_assert(__builtin_offsetof(Unk_23e0e38, field_90) == 0x90, "Unk_23e0e38::field_90");
static_assert(__builtin_offsetof(Unk_23e0e38, field_c0) == 0xc0, "Unk_23e0e38::field_c0");

struct Unk_d4be10_Manager {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_50;
    u8 _58[0x10];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_d4be10_Manager, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d4be10_Manager, field_68, 0x68);
extern Unk_d4be10_Manager* Unk_27d6178;

struct Unk_d4be10_Player {
    u8 _0[0xb0];
    float32x4_t field_b0;
};
Unk_d4be10_Player* Unk_d25bd0();
struct Unk_d36a70;
void Unk_d36a70_update(const Unk_d36a70* self, u64 value);

struct Unk_d4be10_Self {
    u8 _0[0x90];
    Unk_d4be10_Vector field_90;
};
PKMN_OFFSET_ASSERT(Unk_d4be10_Self, field_90, 0x90);

inline Unk_239a418_Ref<Unk_23e9640> Unk_LockOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23e9640>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23e9640>();
}

// 0x7100d4be10
void Unk_d4be10(Unk_d4be10_Self* self) {
    Unk_d4be10_Manager* manager = Unk_27d6178;
    if (manager->field_68)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = manager->field_50;
    const Unk_d4be10_Player* player = Unk_d25bd0();
    Unk_23e0e38 order;
    reinterpret_cast<Unk_d4be10_Vector&>(order.field_a0) = self->field_90;
    order.field_a0[1] = player->field_b0[1];
    order.field_10 = Unk_LockOf(handle).m_ptr->field_3a0;
    order.field_c0 = 9;
    order.field_b0 = 1;
    Unk_d36a70_update(reinterpret_cast<const Unk_d36a70*>(Unk_LockOf(handle).m_ptr),
                      reinterpret_cast<u64>(&order));
}
