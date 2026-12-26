// Scope: common
// What a demo command sets on the object it picks for its kind.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239bd80.h"
#include "unsorted/Unk_c02350.h"

class Unk_27e0c00 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
Unk_239bd80* Unk_bd74d0(Unk_23d4470* command);

// What a Unk_27e0c00 is set up with.
struct Unk_c122b0_State {
    u8 _0[0x81];
    bool field_81;
    u32 field_84;
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    u8 _94[0x120 - 0x94];
    float32x4_t field_120;
    u8 _130[4];
    f32 field_134;
    u8 _138[0x150 - 0x138];
    f32 field_150;
    f32 field_154;
    f32 field_158;
    u8 _15c[0x170 - 0x15c];
    f32 field_170;
    u32 field_174;
    f32 field_178;
    u8 _17c[4];
    bool field_180;
    f32 field_184;
    f32 field_188;
    bool field_18c;
    u8 _190[0x1a0 - 0x190];
    f32 field_1a0;
    u32 field_1a4;
    u8 _1a8[0x2c0 - 0x1a8];
};
PKMN_SIZE_ASSERT(Unk_c122b0_State, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_c122b0_State, field_1a4, 0x1a4);
void* Unk_ed32d0(void* object);
void Unk_ed3290(void* object, void* state);

struct Unk_c122b0_Self : Unk_23d4470 {
    f32 field_348;
    u8 _34c[4];
    f32 field_350;
    u8 _354[4];
    f32 field_358;
    u8 _35c[4];
    u32 field_360;
    bool field_364;
    u32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_c122b0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c122b0_Self, field_368, 0x368);

// The object as a T, or null when it isn't one.
template <class T>
inline T* Unk_Cast(Unk_239a498& object) {
    return Unk_IsKind<T>(object.vf_type()) ? static_cast<T*>(&object) : nullptr;
}

// 0x7100c122b0
void Unk_c122b0(void* a0) {
    Unk_c122b0_Self* self = *static_cast<Unk_c122b0_Self**>(a0);
    Unk_c122b0_State state =
        *static_cast<Unk_c122b0_State*>(Unk_ed32d0(Unk_Cast<Unk_27e0c00>(*Unk_bd74d0(self))));
    self->field_348 = state.field_88;
    self->field_350 = state.field_8c;
    self->field_358 = state.field_90;
    state.field_81 = true;
    if (self->field_364) {
        state.field_84 = 11;
        switch (self->field_360) {
            case 2:
                state.field_134 = 0.4f;
                state.field_150 = 1.0f;
                state.field_154 = 1.0f;
                state.field_170 = 0.5f;
                state.field_174 = 4;
                state.field_178 = 1.25f;
                state.field_180 = true;
                state.field_188 = 0.5f;
                state.field_1a0 = 1.0f;
                break;
            case 6:
                state.field_120 = vdupq_n_f32(1.5f);
                state.field_134 = 0.8f;
                state.field_150 = 1.0f;
                state.field_154 = 1.0f;
                state.field_158 = 0.02f;
                state.field_170 = 1.0f;
                state.field_174 = 4;
                state.field_178 = 2.4f;
                state.field_184 = -0.6544985f;
                state.field_188 = -0.36f;
                state.field_18c = true;
                state.field_1a0 = 1.0f;
                break;
            case 5:
                state.field_120 = vdupq_n_f32(1.5f);
                state.field_134 = 0.4f;
                state.field_150 = 1.0f;
                state.field_154 = 1.0f;
                state.field_158 = 0.02f;
                state.field_170 = 1.0f;
                state.field_174 = 4;
                state.field_178 = 2.4f;
                state.field_184 = 0.6544985f;
                state.field_188 = -0.99f;
                state.field_1a0 = 1.0f;
                break;
        }
        state.field_1a4 = self->field_368;
    } else {
        state.field_84 = self->field_360;
    }
    Unk_ed3290(Unk_Cast<Unk_27e0c00>(*Unk_bd74d0(self)), &state);
}
