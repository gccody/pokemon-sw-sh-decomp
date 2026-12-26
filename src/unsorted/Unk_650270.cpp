// Scope: common
// The textures a motion's file names, loaded from a directory and given to the parts of a model.
// Placeholder names: rename once the classes are known.
#include <cstring>
#include <vector>

#include <flatbuffers/flatbuffers.h>

#include "gflib3/Unk_5be980_Path.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_64e0a0.h"

Unk_d0c0_String Unk_62b750(void*, void*, void*);
Unk_d0c0_String Unk_62b800(void*, void*, void*);
Unk_d0c0_String Unk_62b8b0(void*, void*);

class Unk_239b5e8;

// Whether there's such a file.
u32 Unk_5e6280(void* path);
// Gives a part the texture of a name.
void Unk_61bfe0(void* part, void* name, void* value, u32 index);

struct Unk_650270_Texture : flatbuffers::Table {
    const flatbuffers::String* Unk_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
struct Unk_650270_Track : flatbuffers::Table {
    const flatbuffers::String* Unk_6() const { return GetPointer<const flatbuffers::String*>(6); }
    u32 Unk_8() const { return GetField<u32>(8, 0); }
    u8 Unk_a() const { return GetField<u8>(10, 0); }
    const flatbuffers::Table* Unk_c() const { return GetPointer<const flatbuffers::Table*>(12); }
};
struct Unk_650270_Root : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_650270_Track>>* Unk_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_650270_Track>>*>(4);
    }
};

struct Unk_650270_Material {
    u8 _0[0xc8];
};
struct Unk_650270_Part {
    u8 _0[0x38];
    u8 field_38;
    u8 _39[0x48 - 0x39];
};
struct Unk_650270_Model {
    u8 _0[0x320];
    std::vector<Unk_650270_Material, Unk_2771620_Allocator<Unk_650270_Material>> field_320;
    u8 _350[0x18];
    std::vector<Unk_650270_Part, Unk_2771620_Allocator<Unk_650270_Part>> field_368;
};
PKMN_OFFSET_ASSERT(Unk_650270_Model, field_368, 0x368);

// The path of a texture, let go of once it's loaded.
struct Unk_650270_Path {
    Unk_650270_Path(const Unk_5e20_Path& directory, const Unk_5cf0f0_Name& name) {
        new (this) Unk_5e20_Path(Unk_ceb0<Unk_62b750, Unk_62b800, Unk_62b8b0>(
            directory, reinterpret_cast<const Unk_5cfaf0_Name&>(name), ".bntx"));
    }
    ~Unk_650270_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_650270_Path, 0x30);

static inline void Unk_LoadTexture(Unk_236d308& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b5e8>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// 0x7100650270
void Unk_650270(Unk_64e0a0_Player* player,
                Unk_64e0a0_Model* model_,
                const void* root_,
                const Unk_5e20_Path& directory,
                bool byTrack,
                Unk_239a418_Allocator* allocator) {
    Unk_650270_Model* model = reinterpret_cast<Unk_650270_Model*>(model_);
    const Unk_650270_Root* root = static_cast<const Unk_650270_Root*>(root_);
    if (model == nullptr || root == nullptr)
        return;
    const u64 count = model->field_320.size();
    const u32 tracks = root->Unk_4()->size();
    for (u64 i = 0; count > i; i++) {
        for (u64 j = 0; j < tracks; j++) {
            const Unk_650270_Track* track = root->Unk_4()->Get(j);
            if (track->Unk_a() != 4 || track->Unk_8() != 3)
                continue;
            const Unk_5cf0f0_Name name{Unk_5cf0f0_String(track->Unk_6()->c_str())};
            const char* path =
                static_cast<const Unk_650270_Texture*>(track->Unk_c())->Unk_4()->c_str();
            const char* slash = std::strrchr(path, '/');
            const Unk_5cf0f0_Name base{Unk_5cf0f0_String(slash != nullptr ? slash + 1 : path)};
            // The file is named after the track, or as the texture's path says.
            Unk_5cf0f0_String key = name.field_0;
            if (!byTrack)
                key = Unk_5cf0f0_String(path);
            Unk_650270_Path file(directory, Unk_5cf0f0_Name(key));
            if (Unk_5e6280(&file) != 1)
                continue;
            Unk_236d308 texture;
            Unk_LoadTexture(texture, file.Name(), allocator);
            Unk_611bd0_Record record(texture, byTrack ? name : base);
            for (Unk_650270_Part& part : model->field_368) {
                if (part.field_38 & 1)
                    Unk_61bfe0(&part, const_cast<Unk_5cf0f0_Name*>(&name), &record, 0);
            }
        }
    }
}
