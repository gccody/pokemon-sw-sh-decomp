// Scope: common
// What's drawn of a model's mesh with a shader of its own, for the materials a callable picks
// (Unk_239cde8, src/gflib3/Unk_239d280.h). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239d280.h"

// 0x710061d6b0
Unk_239cde8::Unk_239cde8(void* owner,
                         Unk_239a418_Ref<Unk_6228f0_Shader> shader,
                         s32 mesh,
                         const Unk_239cde8_Callable& has)
    : Unk_239cfd0(owner, mesh), field_200(std::move(shader)), field_210(has) {
    const Unk_61e6e0_Mesh* data = Unk_GetMesh();
    u64 count = 0;
    for (const Unk_61e6e0_Mesh::Part& part : data->field_8) {
        if (Unk_Has(part.field_10))
            ++count;
    }
    field_208 = Unk_NewRef2<Unk_239c658>(field_8, count);
    u32 index = 0;
    for (const Unk_61e6e0_Mesh::Part& part : data->field_8) {
        if (field_210(part.field_10)) {
            Unk_239c738* program = field_200.Get()->Unk_GetProgram(part.field_10->field_4a0);
            field_208.Get()->Unk_60eda0(index, Unk_239a4c0_Ref<Unk_239c738>(program));
            ++index;
        }
    }
    field_208.Get()->Unk_60f110(static_cast<Unk_60f110_Source*>(owner));
    Unk_239a4c0_Ref<Unk_239c490>(data->field_0).Swap(field_290);
}
