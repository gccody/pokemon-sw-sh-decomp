// Scope: common
#include <arm_neon.h>

#include <types.h>

struct Unk_65cd70;
struct Unk_65cd90;

struct Unk_65cd90_arg1 {
    float32x4_t field_0;
};

struct Unk_65cd70_arg1 {
    float32x4_t field_0;
};

void Unk_65cd90_set(Unk_65cd90* self, const Unk_65cd90_arg1* value);
void Unk_65cd70_set(Unk_65cd70* self, const Unk_65cd70_arg1* value);

// Where a model stands and how it's turned, and whether that changed.
struct Unk_11b51c0_Transform {
    void Unk_SetPosition(const Unk_65cd90_arg1& value) {
        Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(this), &value);
        field_30 = true;
    }
    void Unk_SetRotation(const Unk_65cd70_arg1& value) {
        Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(this), &value);
        field_30 = true;
    }

    u8 _0[0x30];
    bool field_30;
};

struct Unk_11b51c0_Model {
    u8 _0[0xc0];
    Unk_11b51c0_Transform field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11b51c0_Model, field_c0, 0xc0);

// 0x71011b51c0
void Unk_11b51c0(void*, Unk_11b51c0_Model** model) {
    Unk_11b51c0_Transform& transform = (*model)->field_c0;
    transform.Unk_SetPosition({float32x4_t{0.0f, 0.0f, 0.0f, 0.0f}});
    transform.Unk_SetRotation({float32x4_t{0.0f, 0.0f, 0.0f, 1.0f}});
}
