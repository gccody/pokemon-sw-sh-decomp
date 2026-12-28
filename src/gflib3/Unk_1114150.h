#pragma once
// A model kept on the CPU: boxes, meshes (vertices and the indices of their
// parts), the meshes' boxes and the names the parts have. A file fills it
// (src/gflib3/Unk_2399348.h), and so does a class that is given a model
// (Unk_2418a20). Placeholder names: rename once the classes are known.
#include <memory>
#include <utility>
#include <vector>

#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_1114150_Point {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_SIZE_ASSERT(Unk_1114150_Point, 0xc);

struct Unk_1114150_Box {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_SIZE_ASSERT(Unk_1114150_Box, 0x20);

struct Unk_5cf0f0_Item : Unk_5cf0f0_Name {};

struct Unk_1114150_Mesh;

// Triangles of a mesh: their indices, and the name they have.
struct Unk_1114150_Part {
    Unk_1114150_Mesh* field_0;
    std::vector<u16, Unk_2771620_Allocator<u16>> field_8;
    Unk_5cf0f0_Item* field_38;
};
PKMN_SIZE_ASSERT(Unk_1114150_Part, 0x40);
PKMN_OFFSET_ASSERT(Unk_1114150_Part, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1114150_Part, field_38, 0x38);

template <class T>
using Unk_1114150_Ptr = std::unique_ptr<T, Unk_23f4660_Deleter>;
template <class T>
using Unk_1114150_Vector = std::vector<T, Unk_2771620_Allocator<T>>;

struct Unk_1114150_Mesh {
    Unk_1114150_Vector<Unk_1114150_Point> field_0;
    Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_Part>> field_30;
};
PKMN_SIZE_ASSERT(Unk_1114150_Mesh, 0x60);
PKMN_OFFSET_ASSERT(Unk_1114150_Mesh, field_30, 0x30);

struct Unk_1114150_MeshBox {
    Unk_1114150_Box field_0;
    Unk_1114150_Mesh* field_20;
};
PKMN_SIZE_ASSERT(Unk_1114150_MeshBox, 0x30);
PKMN_OFFSET_ASSERT(Unk_1114150_MeshBox, field_20, 0x20);

class Unk_1114150 {
public:
    Unk_1114150();   // 0x7101114150
    ~Unk_1114150();  // 0x7101118710

    // Allocates a T and constructs it with the allocator current, which it
    // stays until the owner is made.
    template <class T, class... Args>
    static Unk_1114150_Ptr<T> Make(Unk_239a418_Allocator* allocator, Args&&... args) {
        void* p = allocator->vf2(sizeof(T), alignof(T));
        Unk_2771620_Scope scope(allocator);
        return Unk_1114150_Ptr<T>(::new (p) T(std::forward<Args>(args)...),
                                  Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
    }

    Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_Box>> field_0;
    Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_Mesh>> field_30;
    Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_MeshBox>> field_60;
    Unk_1114150_Vector<Unk_5cf0f0_Item> field_90;
};
PKMN_SIZE_ASSERT(Unk_1114150, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1114150, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1114150, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1114150, field_90, 0x90);
