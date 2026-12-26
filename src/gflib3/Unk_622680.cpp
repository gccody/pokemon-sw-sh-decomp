// Scope: common
// Making what's drawn of a model's mesh with a shader of its own (Unk_239d280, src/gflib3/
// Unk_239d280.h), if one of its materials asks for it. Placeholder names: rename once the classes
// are known.
#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

extern const Unk_5cfad0_Literal Unk_239b878;

// A model, and what makes what's drawn of it.
class Unk_622680_Owner {
public:
    Unk_239a418_Ref<Unk_239d280> Unk_622680(Unk_6228f0_Shader* shader, s32 mesh);

    struct Source {
        u8 _0[0xa8];
        Unk_61e6e0_Model* field_a8;
    };

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x10];
    Source* field_20;
    u8 _28[0x1c];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_622680_Owner, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_622680_Owner, field_44, 0x44);

// 0x71006227d0
template Unk_239d280*
Unk_New::Create<Unk_239d280, Unk_622680_Owner*, Unk_6228f0_Shader*&, s32&, u32&>(
    Unk_239a418_Allocator*,
    Unk_622680_Owner*&&,
    Unk_6228f0_Shader*&,
    s32&,
    u32&);

// 0x7100622680
Unk_239a418_Ref<Unk_239d280> Unk_622680_Owner::Unk_622680(Unk_6228f0_Shader* shader, s32 mesh) {
    for (const Unk_61e6e0_Mesh::Part& part : field_20->field_a8->Unk_GetMesh(mesh)->field_8) {
        if (part.field_10->Unk_HasFlag()) {
            Unk_239a418_Ref<Unk_239d280> object =
                Unk_NewRef<Unk_239d280>(field_8, this, shader, mesh, field_44);
            reinterpret_cast<Unk_5cfaf0_Name&>(object.Get()->field_80) = Unk_239b878.Unk_5cfad0();
            return std::move(object);
        }
    }
    return nullptr;
}
