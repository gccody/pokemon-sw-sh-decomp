// Scope: common
// A file of layers of textures (vtable 0x710239f408): what's made of the flatbuffer once it's read.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "gflib3/Unk_5be980_Path.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_611bd0.h"

Unk_d0c0_String Unk_62b750(void*, void*, void*);
Unk_d0c0_String Unk_62b800(void*, void*, void*);
Unk_d0c0_String Unk_62b8b0(void*, void*);

Unk_239a360_Weak* Unk_5e25c0(Unk_239a360_Self* self);

class Unk_239b5e8;

struct Unk_239f3f8_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};

struct Unk_239f3f8_File : flatbuffers::Table {
    struct Item : flatbuffers::Table {
        const flatbuffers::String* field_4() const {
            return GetPointer<const flatbuffers::String*>(4);
        }
        const flatbuffers::String* field_6() const {
            return GetPointer<const flatbuffers::String*>(6);
        }
        const flatbuffers::String* field_8() const {
            return GetPointer<const flatbuffers::String*>(8);
        }
    };

    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    u32 field_6() const { return GetField<u32>(6, 0); }
    const Unk_239f3f8_Vector* field_8() const { return GetStruct<const Unk_239f3f8_Vector*>(8); }
    f32 field_a() const { return GetField<f32>(0xa, 0.0f); }
    f32 field_c() const { return GetField<f32>(0xc, 0.0f); }
    u32 field_e() const { return GetField<u32>(0xe, 0); }
    u32 field_10() const { return GetField<u32>(0x10, 0); }
    const flatbuffers::Vector<flatbuffers::Offset<Item>>* field_12() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Item>>*>(0x12);
    }
};

// The path of a texture, let go of once it's loaded.
struct Unk_656e10_Path {
    Unk_656e10_Path(const Unk_5e20_Path& directory, const char* const& name) {
        new (this)
            Unk_5e20_Path(Unk_ceb0<Unk_62b750, Unk_62b800, Unk_62b8b0>(directory, name, ".bntx"));
    }
    ~Unk_656e10_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_656e10_Path, 0x30);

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

// A layer: its name and its two textures.
struct Unk_657950_Item {
    ~Unk_657950_Item();
    Unk_5cf0f0_Name field_0;
    Unk_236d308 field_20;
    Unk_236d308 field_130;
};
PKMN_SIZE_ASSERT(Unk_657950_Item, 0x240);

// 0x7100657950 (src/unsorted/Unk_6809a0.cpp)
extern template void std::vector<Unk_657950_Item, Unk_2771620_Allocator<Unk_657950_Item>>::__append(
    size_type);

class Unk_239f3f8 : public Unk_2399fa8 {
public:
    ~Unk_239f3f8() override;
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;

    Unk_239a418_Allocator* Unk_GetAllocator() const { return field_178 ? field_178 : field_8; }

    Unk_5cf0f0_Name field_1b0;
    u32 field_1d0;
    float32x4_t field_1e0;
    f32 field_1f0;
    f32 field_1f4;
    u32 field_1f8;
    u32 field_1fc;
    std::vector<Unk_657950_Item, Unk_2771620_Allocator<Unk_657950_Item>> field_200;
};
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_200, 0x200);

static inline nn::Result Unk_656e10_Read(Unk_2399fa8* self) {
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    nn::Result result = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    return result;
}

// 0x7100656e10
nn::Result Unk_239f3f8::vf7() {
    const nn::Result result = Unk_656e10_Read(this);
    const auto* file = flatbuffers::GetRoot<Unk_239f3f8_File>(field_190.get());
    field_1b0 = Unk_5cf0f0_Name(file->field_4()->c_str());
    field_1d0 = file->field_6();
    field_1f0 = file->field_a();
    field_1f4 = file->field_c();
    field_1e0 = float32x4_t{file->field_8()->field_0, file->field_8()->field_4,
                            file->field_8()->field_8, 0.0f};
    field_1f8 = file->field_e();
    field_1fc = file->field_10();
    const auto* items = file->field_12();
    const u32 count = items->size();
    field_200.resize(count);
    for (u32 i = 0; i < count; ++i) {
        const Unk_239f3f8_File::Item* item = items->Get(i);
        field_200[i].field_0 = Unk_5cf0f0_Name(item->field_4()->c_str());
        Unk_656e10_Path first(reinterpret_cast<const Unk_5e20_Path&>(field_60),
                              item->field_6()->c_str());
        Unk_LoadTexture(field_200[i].field_130, first.Name(), Unk_GetAllocator(),
                        Unk_5e25c0(reinterpret_cast<Unk_239a360_Self*>(this)));
        Unk_656e10_Path second(reinterpret_cast<const Unk_5e20_Path&>(field_60),
                               item->field_8()->c_str());
        Unk_LoadTexture(field_200[i].field_20, second.Name(), Unk_GetAllocator(),
                        Unk_5e25c0(reinterpret_cast<Unk_239a360_Self*>(this)));
    }
    return result;
}
