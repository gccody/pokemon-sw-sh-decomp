// Scope: common
// What's drawn with vertices of its own over a file's buffers. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239c490.h"
#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_New.h"

// 0x71006228f0
Unk_239d280::Unk_239d280(void* owner, Unk_239a418_Ref<Unk_6228f0_Shader> shader, s32 mesh, u32 a)
    : Unk_239cfd0(owner, mesh), field_200(std::move(shader)), field_220(a) {
    const Unk_61e6e0_Mesh* data =
        reinterpret_cast<const Unk_61e6e0_Model*>(field_b0.field_8.m_ptr)->Unk_GetMesh(mesh);
    u64 count = 0;
    for (const Unk_61e6e0_Mesh::Part& part : data->field_8) {
        if (part.field_10->Unk_HasFlag())
            ++count;
    }
    field_208 = Unk_NewRef2<Unk_239c658>(field_8, count);
    u32 index = 0;
    for (const Unk_61e6e0_Mesh::Part& part : data->field_8) {
        if (part.field_10->Unk_HasFlag()) {
            Unk_239c738* program = field_200.Get()->Unk_GetProgram(part.field_10->field_4a0);
            field_208.Get()->Unk_60eda0(index, Unk_239a4c0_Ref<Unk_239c738>(program));
            ++index;
        }
    }
    field_208.Get()->Unk_60f110(static_cast<Unk_60f110_Source*>(owner));
    if (!data->field_38 && !data->field_39) {
        Unk_239c490_Attribute attributes[16];
        for (s32 i = 0; i < data->field_0.Get()->field_a0; ++i) {
            attributes[i] = data->field_0.Get()->field_ac[i];
            attributes[i].field_c = true;
        }
        attributes[0].field_c = false;
        field_218 = Unk_NewRef2<Unk_239c490>(field_8, attributes, data->field_0);
    }
}

// 0x7100623900
template Unk_239c490*
Unk_New::Create<Unk_239c490, Unk_239c490_Attribute (&)[16], const Unk_239a4c0_Ref<Unk_239c490>&>(
    Unk_239a418_Allocator*,
    Unk_239c490_Attribute (&)[16],
    const Unk_239a4c0_Ref<Unk_239c490>&);

// 0x7100624a70
template Unk_239c490*
Unk_New::Create<Unk_239c490, Unk_239c490_Attribute (&)[16], Unk_239a4c0_Ref<Unk_239c490>&>(
    Unk_239a418_Allocator*,
    Unk_239c490_Attribute (&)[16],
    Unk_239a4c0_Ref<Unk_239c490>&);
