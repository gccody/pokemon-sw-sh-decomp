#pragma once
// The search for the paths from a point to another by way of up to four
// planes: the points mirrored by the planes so far, and what was found.
// Placeholder names.
#include <arm_neon.h>
#include <string.h>
#include "Unk_3eb700.h"
#include "Unk_KeyArray.h"
#include "Unk_RTree.h"

void* Unk_3046a0(int poolId, size_t size, u32 align);
u32 Unk_304740(int poolId, void* ptr);

struct Unk_3f1060_Pool {
    static void* Alloc(size_t size) { return Unk_3046a0(Unk_2385820, size, 0x10); }
    static void Free(void* ptr) { Unk_304740(Unk_2385820, ptr); }
};

struct Unk_3f1060_Point {
    float32x4_t field_0;

    Unk_3eb700_Vector GetVector() const {
        const f32* parts = reinterpret_cast<const f32*>(&field_0);
        return Unk_3eb700_Vector(parts[0], parts[1], parts[2]);
    }
};

// A point mirrored by a plane.
struct Unk_3f1060_Image {
    Unk_3f1060_Point field_0;
    const Unk_3eb700_Plane* field_10;
};
PKMN_SIZE_ASSERT(Unk_3f1060_Image, 0x20);

// Unk_3f2cd0 goes over these as Unk_3f2cd0_Path.
struct Unk_3f1060_Path {
    Unk_3f1060_Path() { memset(this, 0, 0x85); }
    explicit Unk_3f1060_Path(u32 count) : field_80(count), field_84(false) {
        memset(this, 0, 0x80);
    }

    Unk_3f1060_Point field_0[5];  // the source, and where the triangles are hit
    Unk_3f1060_Point field_50;
    const Unk_3eb700_Triangle* field_60[4];
    u32 field_80;  // number of triangles
    bool field_84;  // something is in the way
};
PKMN_SIZE_ASSERT(Unk_3f1060_Path, 0x90);
typedef Unk_GrowArray<Unk_3f1060_Path, Unk_3f1060_Pool, 8> Unk_3f1060_Paths;

// The images at each depth, and which one is being looked at.
struct Unk_3f1060_Images {
    Unk_3f1060_Images() {
        memset(this, 0, sizeof(*this));
        for (u32& index : field_48)
            index = -1;
    }
    ~Unk_3f1060_Images() { Unk_3f1150(); }

    // 0x71003f1150: frees the images.
    void Unk_3f1150();

    u32 field_0;  // depth
    u32 field_4;  // the most of it
    Unk_GrowArray<Unk_3f1060_Image, Unk_3f1060_Pool, 16> field_8[4];
    u32 field_48[4];

    const Unk_3f1060_Image& Get(u32 depth) const {
        u32 index = field_48[depth];
        return field_8[depth].field_0[index];
    }
    Unk_3f1060_Image* Add(u32 depth) {
        Unk_3f1060_Image* image = field_8[depth].AddLast();
        if (image != nullptr)
            field_48[field_0] = field_8[depth].field_8 - 1;
        return image;
    }
    void Clear() {
        while (field_0 != 0) {
            field_8[field_0].RemoveAll();
            field_48[field_0--] = -1;
        }
    }
};

typedef RTree<void*, float, 3, float, 8, 4> Unk_3f1060_Tree;

struct Unk_3f1060 {
    // 0x71003f1060
    Unk_3f1060(u32 depth, Unk_3f1060_Tree* tree, Unk_3f1060_Paths* paths, f32 length, u32 flags);
    // 0x71003f10d0
    ~Unk_3f1060();

    Unk_GrowArray<Unk_3eb700_Plane*, Unk_Pool2385820, 32> field_0;
    Unk_GrowArray<Unk_3eb700_Plane*, Unk_Pool2385820, 32> field_10;
    Unk_3f1060_Images field_20;
    Unk_3f1060_Paths* field_78;
    Unk_3f1060_Tree* field_80;
    u32 field_88;  // the most planes of a path
    f32 field_8c;  // the longest path
    u32 field_90;  // flags of the triangles that count
};
PKMN_OFFSET_ASSERT(Unk_3f1060, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3f1060, field_90, 0x90);
