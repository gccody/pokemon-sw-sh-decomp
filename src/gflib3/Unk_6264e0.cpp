// Scope: common
// A model's file: its meshes, with their vertices and indices.
#include <algorithm>
#include <cstring>

#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_239d4d8.h"

void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);

// How an attribute's format goes with how many there are of it, and its size.
extern const s32 Unk_1f0788c[][4];
extern const u32 Unk_1f0791c[][4];

// A buffer's memory, while it's written.
struct Unk_6264e0_Map {
    explicit Unk_6264e0_Map(Unk_5f6f50_Buffer* buffer)
        : field_0(buffer), field_8(Unk_5f7110_call(buffer)) {}
    ~Unk_6264e0_Map() {
        if (field_0 != nullptr)
            Unk_5f7120_call(reinterpret_cast<u64>(field_0));
    }

    Unk_5f6f50_Buffer* field_0;
    void* field_8;
};

// 0x71006264e0
void Unk_239d4d8::Unk_6264e0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Mesh>* meshes) {
    if (meshes == nullptr)
        return;
    List<Unk_239d4d8_Mesh>& list = field_1b0.field_80;
    list.reserve(meshes->size());
    for (u32 i = 0; i < meshes->size(); i++) {
        list.emplace_back();
        Unk_239d4d8_Mesh& mesh = list.back();
        const Unk_239d4d8_File::Mesh* from = meshes->Get(i);
        const auto* attributes = from->Unk_6();
        const u32 count = attributes->size();
        Unk_239c490_Attribute to[16];
        mesh.field_38 = false;
        u32 stride = 0;
        for (u32 j = 0; j < count; j++) {
            const Unk_239d4d8_File::Attribute* attribute = attributes->Get(j);
            const u32 format = attribute->Unk_6();
            const s32 size = attribute->Unk_8();
            to[j].field_0 = Unk_1f0788c[format][size - 1];
            to[j].field_4 = attribute->Unk_4();
            to[j].field_8 = 0;
            stride += Unk_1f0791c[format][size - 1];
            if (to[j].field_4 == 11)
                mesh.field_38 = true;
        }
        const u32 vertices = from->Unk_8()->size() / stride;
        mesh.field_0 =
            Unk_NewRef2<Unk_239c490>(Unk_GetAllocator(), to, count, vertices, true, field_410);
        {
            Unk_6264e0_Map map(mesh.field_0.m_ptr->field_98.m_ptr->field_58.get());
            std::memcpy(map.field_8, from->Unk_8()->Data(), from->Unk_8()->size());
        }
        const auto* parts = from->Unk_4();
        mesh.field_8.reserve(parts->size());
        for (u32 j = 0; j < parts->size(); j++) {
            const Unk_239d4d8_File::Part* fromPart = parts->Get(j);
            mesh.field_8.emplace_back();
            Unk_239d4d8_Part& part = mesh.field_8.back();
            part.field_10 = &field_1b0.field_e0[static_cast<s32>(fromPart->Unk_4())];
            part.field_0 = mesh.field_0;
            const u32 indices = fromPart->Unk_6()->size();
            part.field_8 = Unk_NewRef2<Unk_23a16f8>(Unk_GetAllocator(), indices, field_410);
            Unk_5f6f50_Buffer* buffer = &part.field_8.m_ptr->field_58[0];
            std::memcpy(Unk_5f7110_call(buffer), fromPart->Unk_6()->Data(), indices * sizeof(u16));
            Unk_5f7120_call(reinterpret_cast<u64>(buffer));
        }
        std::sort(mesh.field_8.begin(), mesh.field_8.end(),
                  [](const Unk_239d4d8_Part& a, const Unk_239d4d8_Part& b) {
                      return a.field_10->field_40->Unk_8() < b.field_10->field_40->Unk_8();
                  });
        for (const Unk_239d4d8_Part& part : mesh.field_8) {
            if (part.field_10->field_40->Unk_28()) {
                mesh.field_39 = true;
                break;
            }
        }
        for (const Unk_239d4d8_Part& part : mesh.field_8) {
            Unk_62cb80_Item& material = *part.field_10;
            if (material.field_4b4 == -1)
                material.field_4b4 = Unk_GetFlag(material, 0xc75a7a6aa5d20de5, nullptr);
            if (material.field_4b4 == 1) {
                mesh.field_3a = true;
                break;
            }
        }
    }
}
