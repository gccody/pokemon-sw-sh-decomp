// Scope: common
// Making what's drawn of a model's mesh with a shader of its own, for the materials a callable
// picks (Unk_239cde8, src/gflib3/Unk_239d280.h), if there are any. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

extern const Unk_5cfad0_Literal Unk_239b830;
extern const Unk_5cfad0_Literal Unk_239b848;
extern const Unk_5cfad0_Literal Unk_239b860;
extern const Unk_5cfad0_Literal Unk_239b890;
extern const Unk_5cfad0_Literal Unk_239d0d8;

// A model, and what makes what's drawn of it.
class Unk_6243c0_Owner {
public:
    // Each names what it makes, or doesn't.
    Unk_239a418_Ref<Unk_239cde8> Unk_619a90(Unk_6228f0_Shader* shader, s32 mesh);
    Unk_239a418_Ref<Unk_239cde8> Unk_61d210(Unk_6228f0_Shader* shader, s32 mesh);
    Unk_239a418_Ref<Unk_239cde8> Unk_623e10(Unk_6228f0_Shader* shader, s32 mesh);
    Unk_239a418_Ref<Unk_239cde8> Unk_6243c0(Unk_6228f0_Shader* shader, s32 mesh);
    Unk_239a418_Ref<Unk_239cde8> Unk_624cc0(Unk_6228f0_Shader* shader, s32 mesh);

    Unk_239a418_Ref<Unk_239cde8> Unk_Make(Unk_6228f0_Shader* shader, s32 mesh) {
        for (const Unk_61e6e0_Mesh::Part& part : field_20->field_a8->Unk_GetMesh(mesh)->field_8) {
            if (Unk_Wanted(part.field_10))
                return Unk_NewRef<Unk_239cde8>(field_8, this, shader, mesh, field_50);
        }
        return nullptr;
    }

    // Its own function: inlined from here, the function's address is worked out from this object,
    // not from the callable that is passed on.
    bool Unk_Wanted(Unk_61e6e0_Mesh::Material* material) { return field_50(material); }

    struct Source {
        u8 _0[0xa8];
        Unk_61e6e0_Model* field_a8;
    };

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x10];
    Source* field_20;
    u8 _28[0x28];
    Unk_239cde8_Callable field_50;  // whether a material is wanted
    bool field_d0;
};
PKMN_OFFSET_ASSERT(Unk_6243c0_Owner, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6243c0_Owner, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6243c0_Owner, field_d0, 0xd0);

// 0x7100619bb0
template Unk_239cde8*
Unk_New::Create<Unk_239cde8, Unk_6243c0_Owner*, Unk_6228f0_Shader*&, s32&, Unk_239cde8_Callable&>(
    Unk_239a418_Allocator*,
    Unk_6243c0_Owner*&&,
    Unk_6228f0_Shader*&,
    s32&,
    Unk_239cde8_Callable&);

// 0x7100619a90
Unk_239a418_Ref<Unk_239cde8> Unk_6243c0_Owner::Unk_619a90(Unk_6228f0_Shader* shader, s32 mesh) {
    return std::move(Unk_Make(shader, mesh));
}

// 0x710061d210
Unk_239a418_Ref<Unk_239cde8> Unk_6243c0_Owner::Unk_61d210(Unk_6228f0_Shader* shader, s32 mesh) {
    Unk_239a418_Ref<Unk_239cde8> object = std::move(Unk_Make(shader, mesh));
    if (object.Get() != nullptr) {
        object.Get()->field_a0 =
            (object.Get()->field_a0 & ~0x1fe000000000) | (field_d0 ? 0x1fe000000000 : 0);
        reinterpret_cast<Unk_5cfaf0_Name&>(object.Get()->field_80) = Unk_239d0d8.Unk_5cfad0();
    }
    return object;
}

// 0x7100623e10
Unk_239a418_Ref<Unk_239cde8> Unk_6243c0_Owner::Unk_623e10(Unk_6228f0_Shader* shader, s32 mesh) {
    Unk_239a418_Ref<Unk_239cde8> object = std::move(Unk_Make(shader, mesh));
    if (object.Get() != nullptr) {
        const Unk_61e6e0_Model::Item& item = field_20->field_a8->field_260[mesh];
        if (item.field_4c)
            reinterpret_cast<Unk_5cfaf0_Name&>(object.Get()->field_80) = Unk_239b848.Unk_5cfad0();
        else if (item.field_40->field_3a)
            reinterpret_cast<Unk_5cfaf0_Name&>(object.Get()->field_80) = Unk_239b830.Unk_5cfad0();
    }
    return object;
}

// 0x71006243c0
Unk_239a418_Ref<Unk_239cde8> Unk_6243c0_Owner::Unk_6243c0(Unk_6228f0_Shader* shader, s32 mesh) {
    Unk_239a418_Ref<Unk_239cde8> object = std::move(Unk_Make(shader, mesh));
    if (object.Get() != nullptr) {
        reinterpret_cast<Unk_5cfaf0_Name&>(object.Get()->field_80) = Unk_239b860.Unk_5cfad0();
        const Unk_61e6e0_Mesh* data = object.Get()->Unk_GetMesh();
        if (!data->field_38 && !data->field_39) {
            Unk_239c490_Attribute attributes[16];
            Unk_239a4c0_Ref<Unk_239c490> vertices(object.Get()->field_290);
            for (s32 i = 0; i < vertices.Get()->field_a0; ++i) {
                attributes[i] = vertices.Get()->field_ac[i];
                attributes[i].field_c = true;
            }
            attributes[0].field_c = false;
            Unk_239a4c0_Ref<Unk_239c490> made =
                Unk_NewRef2<Unk_239c490>(field_8, attributes, vertices);
            object.Get()->Unk_SetVertices(made);
        }
    }
    return std::move(object);
}

// 0x7100624cc0
// NON_MATCHING: the original doesn't merge the two tests of the object: a null one goes through
// the release of what was moved from.
Unk_239a418_Ref<Unk_239cde8> Unk_6243c0_Owner::Unk_624cc0(Unk_6228f0_Shader* shader, s32 mesh) {
    Unk_239a418_Ref<Unk_239cde8> object = std::move(Unk_Make(shader, mesh));
    if (object.Get() != nullptr)
        reinterpret_cast<Unk_5cfaf0_Name&>(object.Get()->field_80) = Unk_239b890.Unk_5cfad0();
    return object;
}
