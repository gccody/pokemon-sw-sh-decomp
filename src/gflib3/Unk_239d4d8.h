#pragma once
// A model's file (vtable 0x710239d4d8, 0x418 bytes): a flatbuffer, and what is made of it, lists of
// joints, meshes, materials and textures. Its functions are 0x7100624e80 to 0x7100628390.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <algorithm>
#include <cstring>
#include <memory>
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <boost/dynamic_bitset.hpp>

#include <types.h>

#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239aa40.h"
#include "gflib3/Unk_239c490.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_62cb80.h"

// A joint's transform (gflib3/Unk_2399d08.h): a scale, a rotation and a position.
struct Unk_630490_Transform {
    Unk_630490_Transform() { Unk_65ccf0(&field_0); }

    Unk_2399d08_Fieldc0 field_0;
};

// A joint: its name and its parent's, its transform, the matrix that takes it to the model, and
// which joints are under it (itself too).
struct Unk_630490_Item {
    Unk_5cf0f0_Name field_0;
    Unk_5cf0f0_Name field_20;
    s32 field_40;  // where it is in the list,
    s32 field_44;  // and its parent, or -1
    u64 field_48;
    Unk_630490_Transform field_50;
    Unk_2399d08_Matrix field_80;
    u32 field_c0;
    bool field_c4;  // whether the parent's scale isn't for it
    boost::dynamic_bitset<u32, Unk_2771620_Allocator<u32>> field_c8;
    u32 field_100;
    bool field_104;
};
PKMN_SIZE_ASSERT(Unk_630490_Item, 0x110);
PKMN_OFFSET_ASSERT(Unk_630490_Item, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_630490_Item, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_630490_Item, field_104, 0x104);

// Three floats, as the file has them.
struct Unk_239d4d8_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};

// Four floats that are copied as one, and only by the constructor.
struct alignas(16) Unk_6301a0_Vector {
    struct alignas(16) Fields {
        f32 field_0;
        f32 field_4;
        f32 field_8;
        f32 field_c;
    };

    Unk_6301a0_Vector() {}
    Unk_6301a0_Vector(f32 x, f32 y, f32 z, f32 w) {
        Set(vcombine_f32(float32x2_t{x, y}, float32x2_t{z, w}));
    }
    Unk_6301a0_Vector(const Unk_6301a0_Vector& other) : field_0(other.field_0) {}
    Unk_6301a0_Vector& operator=(const Unk_6301a0_Vector& other) = default;

    float32x4_t Get() const { return vld1q_f32(&field_0.field_0); }
    void Set(float32x4_t value) { vst1q_f32(&field_0.field_0, value); }

    Fields field_0;
};

// A box: its least and its greatest corner.
struct Unk_239d4d8_Box {
    void Unk_Add(const Unk_239d4d8_Box& other) {
        const float32x4_t least = vminq_f32(field_0.Get(), other.field_0.Get());
        const float32x4_t greatest = vmaxq_f32(field_10.Get(), other.field_10.Get());
        field_0.Set(least);
        field_10.Set(greatest);
    }

    Unk_6301a0_Vector field_0;
    Unk_6301a0_Vector field_10;
};

// Items that are drawn together, at a joint.
struct Unk_6301a0_Item;
struct alignas(16) Unk_630ac0_Item {
    Unk_630490_Item* field_0;
    u32 field_8;
    std::vector<Unk_6301a0_Item*, Unk_2771620_Allocator<Unk_6301a0_Item*>> field_10;
    Unk_239d4d8_Box field_40;
};
PKMN_SIZE_ASSERT(Unk_630ac0_Item, 0x60);
PKMN_OFFSET_ASSERT(Unk_630ac0_Item, field_40, 0x40);

// A mesh, and its parts, each with indices and a material (src/gflib3/Unk_239d280.h has it as what
// draws it sees it).
struct Unk_239d4d8_Part {
    Unk_239a4c0_Ref<Unk_239c490> field_0;  // the mesh's vertices
    Unk_239a4c0_Ref<Unk_23a16f8> field_8;  // the indices
    Unk_62cb80_Item* field_10 = nullptr;   // the material
};
PKMN_SIZE_ASSERT(Unk_239d4d8_Part, 0x18);
struct Unk_239d4d8_Mesh {
    Unk_239a4c0_Ref<Unk_239c490> field_0;
    std::vector<Unk_239d4d8_Part, Unk_2771620_Allocator<Unk_239d4d8_Part>> field_8;
    bool field_38;          // whether the vertices have the attribute 11
    bool field_39 = false;  // whether a material has a flag set
    bool field_3a = false;  // whether a material has a name
};
PKMN_SIZE_ASSERT(Unk_239d4d8_Mesh, 0x40);

// A box, a name, and the mesh it's of.
struct Unk_6301a0_Item {
    Unk_239d4d8_Box field_0;
    Unk_5cf0f0_Name field_20;
    Unk_239d4d8_Mesh* field_40 = nullptr;
    u32 field_48 = 0;
    bool field_4c = false;
    Unk_630ac0_Item* field_50 = nullptr;  // what it's drawn with
    s32 field_58 = -1;
};
PKMN_SIZE_ASSERT(Unk_6301a0_Item, 0x60);
PKMN_OFFSET_ASSERT(Unk_6301a0_Item, field_58, 0x58);

struct Unk_62b1d0_Item : Unk_5cf0f0_Name {
    using Unk_5cf0f0_Name::Unk_5cf0f0_Name;
};

struct alignas(4) Unk_631620 {
    s32 field_0;
    f32 field_4;
};

struct Unk_631160_T {
    Unk_631160_T() = default;
    Unk_631160_T(const Unk_631160_T&) = default;
    std::vector<Unk_631620, Unk_2771620_Allocator<Unk_631620>> field_0;
    f32 field_30 = 0;
};
PKMN_SIZE_ASSERT(Unk_631160_T, 0x38);

// The flatbuffer's tables.
template <class T>
using Unk_239d4d8_Tables = flatbuffers::Vector<flatbuffers::Offset<T>>;
using Unk_239d4d8_Strings = Unk_239d4d8_Tables<flatbuffers::String>;

struct Unk_239d4d8_Material : flatbuffers::Table {
    // A name, and whether it's on.
    struct Flag : flatbuffers::Table {
        const flatbuffers::String* Unk_4() const {
            return GetPointer<const flatbuffers::String*>(4);
        }
        bool Unk_6() const { return GetField<u8>(6, 0) != 0; }
    };
    struct FlagValue : flatbuffers::Table {
        const flatbuffers::String* Unk_4() const {
            return GetPointer<const flatbuffers::String*>(4);
        }
    };
    struct Flags : flatbuffers::Table {
        const Unk_239d4d8_Tables<Flag>* Unk_4() const {
            return GetPointer<const Unk_239d4d8_Tables<Flag>*>(4);
        }
        const Unk_239d4d8_Tables<FlagValue>* Unk_6() const {
            return GetPointer<const Unk_239d4d8_Tables<FlagValue>*>(6);
        }
    };

    // Values with a name, each kind a table of its own.
    template <s32 Kind>
    struct Value : flatbuffers::Table {
        const flatbuffers::String* Unk_4() const {
            return GetPointer<const flatbuffers::String*>(4);
        }
        // Of the first kind, a number, of the second, a colour.
        f32 Unk_Number() const { return GetField<f32>(6, 0.0f); }
        const Unk_239d4d8_Vector* Unk_Color() const {
            return GetStruct<const Unk_239d4d8_Vector*>(6);
        }
    };
    template <s32 Kind>
    using Values = Unk_239d4d8_Tables<Value<Kind>>;
    // How a texture is read: its format, how it repeats, and its level of detail.
    struct Sampler : flatbuffers::Table {
        u32 Unk_4() const { return GetField<u32>(4, 0); }
        u32 Unk_6() const { return GetField<u32>(6, 0); }
        u32 Unk_8() const { return GetField<u32>(8, 0); }
        u32 Unk_a() const { return GetField<u32>(10, 0); }
        f32 Unk_e() const { return GetField<f32>(14, 0.0f); }
    };
    // A texture: the name that the shader has for it, and where it's in the file.
    struct Texture : flatbuffers::Table {
        const flatbuffers::String* Unk_4() const {
            return GetPointer<const flatbuffers::String*>(4);
        }
        s32 Unk_6() const { return GetField<s32>(6, 0); }
        const Sampler* Unk_8() const { return GetPointer<const Sampler*>(8); }
    };

    const flatbuffers::String* Unk_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const flatbuffers::String* Unk_6() const { return GetPointer<const flatbuffers::String*>(6); }
    s32 Unk_8() const { return GetField<s32>(8, 0); }  // where it's in the order
    bool Unk_a() const { return GetField<u8>(10, 0) != 0; }
    bool Unk_c() const { return GetField<u8>(12, 0) != 0; }
    s32 Unk_10() const { return GetField<s32>(0x10, 0); }
    // The shaders: vertex, geometry and fragment.
    s32 Unk_14() const { return GetField<s32>(0x14, 0); }
    s32 Unk_16() const { return GetField<s32>(0x16, 0); }
    s32 Unk_18() const { return GetField<s32>(0x18, 0); }
    const Unk_239d4d8_Tables<Texture>* Unk_1a() const {
        return GetPointer<const Unk_239d4d8_Tables<Texture>*>(0x1a);
    }
    const Unk_239d4d8_Tables<Flag>* Unk_1c() const {
        return GetPointer<const Unk_239d4d8_Tables<Flag>*>(0x1c);
    }
    const Values<1>* Unk_1e() const { return GetPointer<const Values<1>*>(0x1e); }
    const Values<2>* Unk_20() const { return GetPointer<const Values<2>*>(0x20); }
    bool Unk_28() const { return GetField<u8>(0x28, 0) != 0; }
    const Flags* Unk_2c() const { return GetPointer<const Flags*>(0x2c); }
};

struct Unk_239d4d8_File : flatbuffers::Table {
    struct Attribute : flatbuffers::Table {
        s32 Unk_4() const { return GetField<s32>(4, 0); }  // the shader's slot
        u32 Unk_6() const { return GetField<u32>(6, 0); }  // its format,
        s32 Unk_8() const { return GetField<s32>(8, 0); }  // and how many of it
    };
    struct Part : flatbuffers::Table {
        u32 Unk_4() const { return GetField<u32>(4, 0); }
        const flatbuffers::Vector<u16>* Unk_6() const {
            return GetPointer<const flatbuffers::Vector<u16>*>(6);
        }
    };
    struct Mesh : flatbuffers::Table {
        const Unk_239d4d8_Tables<Part>* Unk_4() const {
            return GetPointer<const Unk_239d4d8_Tables<Part>*>(4);
        }
        const Unk_239d4d8_Tables<Attribute>* Unk_6() const {
            return GetPointer<const Unk_239d4d8_Tables<Attribute>*>(6);
        }
        const flatbuffers::Vector<u8>* Unk_8() const {
            return GetPointer<const flatbuffers::Vector<u8>*>(8);
        }
    };
    struct Joint;
    struct Box {
        Unk_239d4d8_Vector field_0;
        Unk_239d4d8_Vector field_c;
    };
    struct Item : flatbuffers::Table {
        u32 Unk_4() const { return GetField<u32>(4, 0); }
        u32 Unk_6() const { return GetField<u32>(6, 0); }
        const Box* Unk_8() const { return GetStruct<const Box*>(8); }
        u32 Unk_a() const { return GetField<u32>(10, 0); }
    };
    struct GroupItem : flatbuffers::Table {
        u32 Unk_4() const { return GetField<u32>(4, 0); }
        f32 Unk_6() const { return GetField<f32>(6, 0.0f); }
    };
    struct Group : flatbuffers::Table {
        const Unk_239d4d8_Tables<GroupItem>* Unk_4() const {
            return GetPointer<const Unk_239d4d8_Tables<GroupItem>*>(4);
        }
        f32 Unk_6() const { return GetField<f32>(6, 0.0f); }
    };
    struct Unk_18_T : flatbuffers::Table {
        u32 Unk_4() const { return GetField<u32>(4, 0); }
        u32 Unk_6() const { return GetField<u32>(6, 0); }
        const flatbuffers::Vector<s32>* Unk_8() const {
            return GetPointer<const flatbuffers::Vector<s32>*>(8);
        }
        const Box* Unk_a() const { return GetStruct<const Box*>(10); }
    };

    const Unk_239d4d8_Strings* Unk_Textures() const {
        return GetPointer<const Unk_239d4d8_Strings*>(8);
    }
    const Unk_239d4d8_Strings* Unk_a() const { return GetPointer<const Unk_239d4d8_Strings*>(10); }
    const Unk_239d4d8_Strings* Unk_c() const { return GetPointer<const Unk_239d4d8_Strings*>(12); }
    const Unk_239d4d8_Strings* Unk_e() const { return GetPointer<const Unk_239d4d8_Strings*>(14); }
    const Unk_239d4d8_Tables<Unk_239d4d8_Material>* Unk_Materials() const {
        return GetPointer<const Unk_239d4d8_Tables<Unk_239d4d8_Material>*>(16);
    }
    const Unk_239d4d8_Tables<Item>* Unk_Items() const {
        return GetPointer<const Unk_239d4d8_Tables<Item>*>(18);
    }
    const Unk_239d4d8_Tables<Mesh>* Unk_Meshes() const {
        return GetPointer<const Unk_239d4d8_Tables<Mesh>*>(20);
    }
    const Unk_239d4d8_Tables<Joint>* Unk_Joints() const {
        return GetPointer<const Unk_239d4d8_Tables<Joint>*>(22);
    }
    const Unk_239d4d8_Tables<Unk_18_T>* Unk_18() const {
        return GetPointer<const Unk_239d4d8_Tables<Unk_18_T>*>(24);
    }
    const Unk_239d4d8_Tables<Group>* Unk_Groups() const {
        return GetPointer<const Unk_239d4d8_Tables<Group>*>(26);
    }
};

// A model's name is the first string of a joint's table.
struct Unk_239d4d8_File::Joint : flatbuffers::Table {
    const flatbuffers::String* Unk_4() const { return GetPointer<const flatbuffers::String*>(4); }
    u32 Unk_6() const { return GetField<u32>(6, 0); }
    s32 Unk_8() const { return GetField<s32>(8, 0); }  // the parent
    u32 Unk_a() const { return GetField<u32>(10, 0); }
    bool Unk_c() const { return GetField<u8>(12, 0) != 0; }
    const Unk_239d4d8_Vector* Unk_Scale() const { return GetStruct<const Unk_239d4d8_Vector*>(14); }
    const Unk_239d4d8_Vector* Unk_Angles() const {
        return GetStruct<const Unk_239d4d8_Vector*>(16);
    }
    const Unk_239d4d8_Vector* Unk_Position() const {
        return GetStruct<const Unk_239d4d8_Vector*>(18);
    }
    bool Unk_18() const { return GetField<u8>(24, 1) != 0; }
};

// Where a name is in a list, or -1.
template <class List>
inline s32 Unk_IndexOf(const List& list, u64 hash) {
    auto it = std::find_if(list.begin(), list.end(), [&](const Unk_5cf0f0_Name& name) {
        return name.field_0.field_0.field_0 == hash;
    });
    return it != list.end() ? static_cast<s32>(it - list.begin()) : -1;
}

// Whether a material has a flag, and (unless `on` is null) whether it's on. The part that's removed
// for a null `on` decides how the name is looked up (0x71006264e0).
inline bool Unk_GetFlag(const Unk_62cb80_Item& material, u64 hash, bool* on) {
    const s32 index = Unk_IndexOf(material.field_108, hash);
    if (index < 0)
        return false;
    if (on != nullptr)
        *on = material.field_40->Unk_2c()->Unk_4()->Get(index)->Unk_6();
    return true;
}

// What the file holds, made of it.
struct Unk_239d4d8_Lists {
    template <class T>
    using List = std::vector<T, Unk_2771620_Allocator<T>>;

    explicit Unk_239d4d8_Lists(Unk_239a418_Allocator* allocator)
        : field_20(Unk_2771620_Allocator<Unk_630490_Item>(allocator)),
          field_50(Unk_2771620_Allocator<Unk_630ac0_Item>(allocator)),
          field_80(Unk_2771620_Allocator<Unk_239d4d8_Mesh>(allocator)),
          field_b0(Unk_2771620_Allocator<Unk_6301a0_Item>(allocator)),
          field_e0(Unk_2771620_Allocator<Unk_62cb80_Item>(allocator)),
          field_110(Unk_2771620_Allocator<Unk_631160_T>(allocator)),
          field_140(0) {}

    Unk_239d4d8_Box field_0;  // the box of all the items
    List<Unk_630490_Item> field_20;
    List<Unk_630ac0_Item> field_50;
    List<Unk_239d4d8_Mesh> field_80;
    List<Unk_6301a0_Item> field_b0;
    List<Unk_62cb80_Item> field_e0;
    List<Unk_631160_T> field_110;
    u32 field_140;  // how many parts the items have
};

// 0x71006286e0
void Unk_6286e0(void* self, void* files, void* names, u64 extension);

class Unk_239d598 : public Unk_239a360 {
public:
    Unk_239d598(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239a360(key, allocator) {}
    ~Unk_239d598() override;
    virtual nn::Result vf7();  // 0x7100625440
    virtual nn::Result vf8();

    std::unique_ptr<u8, Unk_23f4660_Deleter> field_190;  // the file
};
PKMN_SIZE_ASSERT(Unk_239d598, 0x1b0);

class Unk_239d4d8 : public Unk_239d598 {
public:
    template <class T>
    using List = std::vector<T, Unk_2771620_Allocator<T>>;

    // 0x7100624e80
    Unk_239d4d8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator, void* memory);
    ~Unk_239d4d8() override;
    nn::Result vf7() override;  // 0x7100625040

    // Loads the files that the strings name, with the extension.
    void Unk_LoadShaders(const Unk_239d4d8_Strings* names,
                         List<Unk_236d2e8>& files,
                         const char* extension) {
        Unk_6286e0(this, &files, const_cast<Unk_239d4d8_Strings*>(names),
                   reinterpret_cast<u64>(extension));
    }
    void Unk_625480(const Unk_239d4d8_Strings* names);
    void Unk_625730(const Unk_239d4d8_Tables<Unk_239d4d8_Material>* materials);
    void Unk_6264e0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Mesh>* meshes);
    void Unk_626ee0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Item>* items,
                    const Unk_239d4d8_Tables<Unk_239d4d8_File::Joint>* joints);
    void Unk_6271b0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Joint>* joints);
    void Unk_627ca0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Unk_18_T>* a);
    void Unk_628dd0(List<Unk_62d890_Item>* list,
                    const Unk_239d4d8_Tables<Unk_239d4d8_Material::Texture>* textures);
    void Unk_628100(const Unk_239d4d8_Tables<Unk_239d4d8_File::Group>* groups);

    Unk_239a418_Allocator* Unk_GetAllocator() const {
        auto* allocator = field_178;
        if (allocator == nullptr)
            allocator = field_8;
        return allocator;
    }

    Unk_239d4d8_Lists field_1b0;
    List<Unk_236d308> field_300;      // the textures
    List<Unk_62b1d0_Item> field_330;  // and their names
    List<Unk_236d2e8> field_360;      // the shaders' files: vertex,
    List<Unk_236d2e8> field_390;      // geometry
    List<Unk_236d2e8> field_3c0;      // and fragment
    Unk_5cf0f0_Name field_3f0;        // the path that draws it, when it's another
    void* field_410;                  // what the buffers' memory is from
};
PKMN_OFFSET_ASSERT(Unk_239d4d8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239d4d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239d4d8, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_239d4d8, field_410, 0x410);
