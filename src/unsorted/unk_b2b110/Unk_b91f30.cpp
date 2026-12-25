// Scope: common
#include "gflib3/Unk_5b4370.h"
#include "unsorted/unk_b2b110/Unk_23d2148.h"

struct Unk_b91f30_Model {
    u8 _0[0x360];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_b91f30_Model, field_360, 0x360);

Unk_239a418_Ref<Unk_239a418_Handle> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>&);
u32 Unk_615bd0(void* self, void* name);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);

// Shows or hides the item of that name.
static inline void Unk_b91f30_SetVisible(Unk_b91f30_Model* model,
                                         const Unk_5b4150_Name& name,
                                         bool visible) {
    s32 index = Unk_615bd0(model->field_360, const_cast<Unk_5b4150_Name*>(&name));
    if (index >= 0)
        Unk_615c50(model->field_360, index, visible, 0);
}

// Shows or hides the three items of the object's model that can be hidden.
// 0x7100b91f30
void Unk_b91f30(void*, const Unk_239a418_Ref<Unk_b7c4f0_Object>& object, const bool* visible) {
    const Unk_5b4150_Name names[] = {Unk_5b4150_Name("hideA"), Unk_5b4150_Name("hideB"),
                                     Unk_5b4150_Name("hideC")};
    if (object.Get() == nullptr)
        return;
    // (Unk_23d2728 lists its slots from the ones all these objects have.)
    Unk_239a418_Ref<Unk_b7c4f0_Object> view(
        reinterpret_cast<Unk_b7c4f0_Object*>(Unk_23d2148_As<Unk_23d2728>(*object.Get())));
    // (The model, which the function's name has as a handle.)
    Unk_239a418_Ref<Unk_239a418_Handle> model =
        Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
            static_cast<const Unk_23d2148_Handle&>(view.Get()->vf21())));
    if (model.Get() == nullptr)
        return;
    for (int i = 0; i < 3; ++i)
        Unk_b91f30_SetVisible(reinterpret_cast<Unk_b91f30_Model*>(model.Get()), names[i],
                              visible[i]);
}
