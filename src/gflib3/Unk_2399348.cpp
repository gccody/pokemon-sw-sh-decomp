// Scope: common
// Unk_2399348 (Unk_2399348.h): its slot 7, which loads the file and makes the
// model from it (the names, the boxes, the meshes and the meshes' boxes), and
// its destructors. Placeholder names: rename once the class is known.
#include "gflib3/Unk_2399348.h"

#include <string.h>

// The size of an attribute by its kind and its count of components (1 to 4).
extern const u32 Unk_1f07480[][4];

static inline float32x4_t Unk_5cd9a0_Make4(f32 x, const f32& y, const f32& z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 1.0f});
}

// Unk_2399fa8's slot 7, which Unk_2399348's inlines.
static inline nn::Result Unk_5cd9a0_Load(Unk_2399fa8* self) {
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    nn::Result result = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    return result;
}

// 0x71005cd9a0
nn::Result Unk_2399348::vf7() {
    nn::Result result = Unk_5cd9a0_Load(this);
    const auto* table = flatbuffers::GetRoot<Unk_5cd9a0_Table>(field_190.get());
    Unk_5cdae0(table->field_4());
    Unk_5cdc70(table->field_a());
    Unk_5cded0(table->field_8());
    Unk_5ce4c0(table->field_6());
    return result;
}

// 0x71005cdae0
void Unk_2399348::Unk_5cdae0(const Unk_5cd9a0_Tables<Unk_5cdae0_Table>* tables) {
    field_1b0.field_90.resize(tables->size());
    for (size_t i = 0; i < tables->size(); ++i) {
        Unk_5cf0f0_Name& name = field_1b0.field_90[i];
        name = Unk_5cf0f0_Name(tables->Get(i)->field_4()->c_str());
    }
}

// 0x71005cdc70
void Unk_2399348::Unk_5cdc70(const Unk_5cdc70_Table* table) {
    field_1b0.field_0.push_back(Unk_1114150::Make<Unk_1114150_Box>(Unk_GetAllocator()));
    Unk_1114150_Box* box = field_1b0.field_0.back().get();
    const Unk_1114150_Point& from = table->field_4()->field_0;
    const Unk_1114150_Point& to = table->field_4()->field_c;
    box->field_0 = Unk_5cd9a0_Make4(from.field_0, from.field_4, from.field_8);
    box->field_10 = Unk_5cd9a0_Make4(to.field_0, to.field_4, to.field_8);
    if (table->field_6() != nullptr)
        return;
    const auto* children = table->field_8();
    for (size_t i = 0; i < children->size(); ++i)
        Unk_5cdc70(children->Get(i));
}

// 0x71005cded0
void Unk_2399348::Unk_5cded0(const Unk_5cd9a0_Tables<Unk_5cded0_Table>* tables) {
    field_1b0.field_30.reserve(tables->size());
    for (size_t i = 0; i < tables->size(); ++i) {
        const Unk_5cded0_Table* table = tables->Get(i);
        const auto* attributes = table->field_6();
        u32 stride = 0;
        const u32 attributeCount = attributes->size();
        for (u32 j = 0; j < attributeCount; ++j) {
            const Unk_5cded0_Attribute* attribute = attributes->Get(j);
            const u32 kind = attribute->field_6();
            const s32 count = attribute->field_8();
            stride += Unk_1f07480[kind][count - 1];
        }
        field_1b0.field_30.push_back(Unk_1114150::Make<Unk_1114150_Mesh>(Unk_GetAllocator()));
        Unk_1114150_Mesh* mesh = field_1b0.field_30.back().get();
        mesh->field_0.resize(static_cast<s32>(table->field_8()->size() / stride));
        memcpy(mesh->field_0.data(), table->field_8()->data(), table->field_8()->size());
        const auto* parts = table->field_4();
        mesh->field_30.reserve(parts->size());
        for (size_t j = 0; j < parts->size(); ++j) {
            mesh->field_30.push_back(Unk_1114150::Make<Unk_1114150_Part>(Unk_GetAllocator()));
            Unk_1114150_Part* part = mesh->field_30.back().get();
            const Unk_5cded0_Part* from = parts->Get(j);
            part->field_38 = &field_1b0.field_90[from->field_4()];
            part->field_0 = mesh;
            u32 count = from->field_6()->size();
            part->field_8.resize(count);
            memcpy(part->field_8.data(), from->field_6()->data(), count * sizeof(u16));
        }
    }
}

// 0x71005ce4c0
void Unk_2399348::Unk_5ce4c0(const Unk_5cd9a0_Tables<Unk_5ce4c0_Table>* tables) {
    field_1b0.field_60.reserve(tables->size());
    for (size_t i = 0; i < tables->size(); ++i) {
        field_1b0.field_60.push_back(Unk_1114150::Make<Unk_1114150_MeshBox>(Unk_GetAllocator()));
        Unk_1114150_MeshBox* box = field_1b0.field_60.back().get();
        const Unk_5ce4c0_Table* table = tables->Get(i);
        box->field_20 = field_1b0.field_30[table->field_4()].get();
        box->field_0 = Unk_1114150_Box{
            Unk_5cd9a0_Make4(table->field_6()->field_0.field_0, table->field_6()->field_0.field_4,
                             table->field_6()->field_0.field_8),
            Unk_5cd9a0_Make4(table->field_6()->field_c.field_0, table->field_6()->field_c.field_4,
                             table->field_6()->field_c.field_8)};
    }
}

// 0x71005cec80 (D2), 0x71005ced00 (D0), thunks 0x71005cedf0/0x71005cee70 (+0x48)
// and 0x71005cefd0/0x71005cf060 (+0x50).
Unk_2399348::~Unk_2399348() {}

// 0x71005ce740
// 0x71005ce8f0
// 0x71005cead0
// 0x71005cf3d0
// 0x71005cf620
