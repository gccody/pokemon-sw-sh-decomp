// Scope: common
// Unk_2398420 (vtable 0x7102398430): the transforms of a model's joints, blended. Placeholder
// names: rename once the classes are known.
#include "gflib3/Unk_2398480.h"
#include "gflib3/Unk_2398808_Owner.h"

struct Unk_596e60;
u64* Unk_596e60_getField8Ptr(Unk_596e60* self);
bool Unk_5971f0(void* names, const u64* name);
// (1, 1, 1, 0)
extern const Unk_65ccf0_Vector Unk_1f07ae0;

class Unk_2398420 : public Unk_2398480 {
public:
    explicit Unk_2398420(Unk_2398808_Owner* model);
    ~Unk_2398420() override;
    void vf2(Unk_2398808_Owner* model, void* mask) override;
    void vf3(Unk_2398808_Owner* model, const Unk_59f2f0* motion, f32 weight) override;
    void vf4(Unk_2398808_Owner* model, f32 t) override;
    void vf5(Unk_2398808_Owner* model, Unk_596e80* mask) override;
    virtual void vf6(void* a0, f32 a1);

    Unk_2398480_Values<Unk_59e080_T> field_8;
};
PKMN_SIZE_ASSERT(Unk_2398420, 0x40);

// 0x710059d990
Unk_2398420::Unk_2398420(Unk_2398808_Owner* model) {
    field_8.field_8.resize(static_cast<s32>(model->field_350->field_1b8.size()));
}

// 0x710059da60
void Unk_2398420::vf2(Unk_2398808_Owner* model, void* mask) {
    u64* names = Unk_596e60_getField8Ptr(static_cast<Unk_596e60*>(mask));
    Unk_65ccf0_Transform transform;
    transform.SetScale(Unk_1f07ae0);
    transform.SetRotation({vdupq_n_f32(0.0f)});
    transform.SetTranslation(Unk_1f07ae0);
    for (u32 i = 0; i < field_8.Size(); ++i) {
        const Unk_2398808_Joint& joint = model->field_350->field_1b8[static_cast<s32>(i)];
        bool found = Unk_5971f0(names, &joint.field_128->field_0);
        Unk_59e080_T& item = field_8.At(i);
        item.field_0 = !found;
        item.field_4 = 0.0f;
        item.field_10 = transform;
    }
}
