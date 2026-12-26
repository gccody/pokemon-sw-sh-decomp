// Scope: common
// A model's file: a material's textures, each with how it's read.
#include "gflib3/Unk_239d4d8.h"

// The hardware's values for the file's.
extern const u32 Unk_1b13a10[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f079ac[] __attribute__((visibility("hidden")));

// The sampler's setters.
struct Unk_5fcfe0;
struct Unk_5fcff0;
void Unk_5fcf60(void* self, u32 filter);
void Unk_5fcf80(void* self, u32 wrap);
void Unk_5fcfa0(void* self, u32 wrap);
void Unk_5fcfc0(void* self, u32 wrap);
void Unk_5fcfe0_set(Unk_5fcfe0* self, f32 value);
void Unk_5fcff0_set(Unk_5fcff0* self, u8 value);

// 0x7100628dd0
void Unk_239d4d8::Unk_628dd0(List<Unk_62d890_Item>* list,
                             const Unk_239d4d8_Tables<Unk_239d4d8_Material::Texture>* textures) {
    if (list == nullptr || textures == nullptr)
        return;
    list->resize(textures->size());
    for (u32 i = 0; i < textures->size(); i++) {
        const Unk_239d4d8_Material::Texture* from = textures->Get(i);
        const flatbuffers::String* name = from->Unk_4();
        const s32 index = from->Unk_6();
        const Unk_239d4d8_Material::Sampler* sampler = from->Unk_8();
        const Unk_236d308 texture = field_300[index];
        const Unk_5cf0f0_Name file = field_330[index];
        Unk_62d890_Item& item = list->at(i);
        item.field_0 = file;
        item.field_20 = Unk_5cf0f0_Name(name->c_str());
        item.field_230 = sampler;
        item.field_40 = Unk_611bd0_Record(texture, file);
        Unk_5fcf80(&item.field_40, Unk_1b13a10[sampler->Unk_6()]);
        Unk_5fcfa0(&item.field_40, Unk_1b13a10[sampler->Unk_8()]);
        Unk_5fcfc0(&item.field_40, Unk_1b13a10[sampler->Unk_a()]);
        Unk_5fcfe0_set(reinterpret_cast<Unk_5fcfe0*>(&item.field_40), sampler->Unk_e());
        const u32 filter = Unk_1f079ac[sampler->Unk_4()];
        Unk_5fcf60(&item.field_40, filter);
        if (filter >= 9 && filter <= 17)
            Unk_5fcff0_set(reinterpret_cast<Unk_5fcff0*>(&item.field_40), 3);
    }
}
