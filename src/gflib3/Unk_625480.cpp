// Scope: common
// A model's file: its textures, loaded from the model's directory.
#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_5be980_Path.h"
#include "unsorted/Unk_5dd790.h"

Unk_d0c0_String Unk_62b750(void*, void*, void*);
Unk_d0c0_String Unk_62b800(void*, void*, void*);
Unk_d0c0_String Unk_62b8b0(void*, void*);

Unk_239a360_Weak* Unk_5e25c0(Unk_239a360_Self* self);

class Unk_239b5e8;

// The path of a texture, let go of once it's loaded.
struct Unk_625480_Path {
    Unk_625480_Path(const Unk_5e20_Path& directory, const char* const& name) {
        new (this)
            Unk_5e20_Path(Unk_ceb0<Unk_62b750, Unk_62b800, Unk_62b8b0>(directory, name, ".bntx"));
    }
    ~Unk_625480_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_625480_Path, 0x30);

// Unk_5dd790_Load for a texture, whose callables keep their functions together.
static inline void Unk_LoadTexture(Unk_236d308& holder,
                                   const Unk_23f4660_Name& name,
                                   void* heap,
                                   void* arg) {
    // Assigned as Unk_239a418_Ref is, not as the other kind of reference.
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b5e8>(Unk_24ba738, 0, name, 0, heap, arg);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// 0x7100625480
void Unk_239d4d8::Unk_625480(const Unk_239d4d8_Strings* names) {
    if (names == nullptr)
        return;
    field_300.resize(names->size());
    field_330.resize(names->size());
    for (u32 i = 0; i < names->size(); i++) {
        const char* name = names->Get(i)->c_str();
        Unk_236d308& texture = field_300[i];
        {
            Unk_625480_Path path(reinterpret_cast<const Unk_5e20_Path&>(field_60), name);
            Unk_LoadTexture(texture, path.Name(), Unk_GetAllocator(),
                            Unk_5e25c0(reinterpret_cast<Unk_239a360_Self*>(this)));
        }
        field_330[i] = Unk_62b1d0_Item(name);
    }
}
