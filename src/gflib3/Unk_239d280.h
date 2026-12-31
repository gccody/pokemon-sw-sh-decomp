#pragma once
// What's drawn of a model's mesh with a shader of its own (vtable 0x710239d280), on what's drawn
// of a mesh (vtable 0x710239cfd0). Placeholder names: rename once the classes are known.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_239c490.h"
#include "gflib3/Unk_239c738.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_611bd0.h"

// Unk_NewRef for an object on Unk_239a4c0: a new one, handed out as a reference.
template <class T, class... Args>
inline Unk_239a4c0_Ref<T> Unk_NewRef2(void* heap, Args&&... args) {
    return Unk_239a4c0_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(heap),
                                                  std::forward<Args>(args)...));
}

// A mesh: its vertices, and its parts, each with indices and a material.
struct Unk_60f440_Indices;
struct Unk_61e6e0_Mesh {
    struct Material {
        // Whether its table has a flag set.
        bool Unk_HasFlag() const {
            const u8* table = field_40;
            const u8* vtable = table - *reinterpret_cast<const s32*>(table);
            const u16 offset = *reinterpret_cast<const u16*>(vtable) > 0x24
                                   ? *reinterpret_cast<const u16*>(vtable + 0x24)
                                   : 0;
            return offset != 0 && table[offset] != 0;
        }

        u8 _0[0x40];
        const u8* field_40;  // a flatbuffer's table
        u8 _48[0x458];
        u32 field_4a0;  // which of a shader's
    };
    struct Part {
        u64 field_0;
        Unk_60f440_Indices* field_8;
        Material* field_10;
    };

    Unk_239a4c0_Ref<Unk_239c490> field_0;
    std::vector<Part> field_8;
    u8 _20[0x18];
    bool field_38;
    bool field_39;
    bool field_3a;
};
PKMN_OFFSET_ASSERT(Unk_61e6e0_Mesh::Material, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_61e6e0_Mesh, field_38, 0x38);

struct Unk_61e6e0_Model {
    struct Item {
        u8 _0[0x40];
        Unk_61e6e0_Mesh* field_40;
        u32 field_48;
        bool field_4c;
        void* field_50;
        u8 _58[0x8];
    };

    Unk_61e6e0_Mesh* Unk_GetMesh(s32 index) const { return field_260[index].field_40; }

    u8 _0[0x260];
    std::vector<Item> field_260;
};
PKMN_SIZE_ASSERT(Unk_61e6e0_Model::Item, 0x60);
PKMN_OFFSET_ASSERT(Unk_61e6e0_Model, field_260, 0x260);

// A shader, with the programs for each of a model's materials.
class Unk_6228f0_Shader : public Unk_239a418 {
public:
    struct Item {
        Unk_239a4c0_Ref<Unk_239c738> field_0;
        u32 field_8;  // which of the scene's lights
        s32 field_c;  // which of the scene's shadows, or below 0
    };

    Unk_239c738* Unk_GetProgram(u32 index) const { return field_170[index].field_0.Get(); }
    s32 Unk_GetShadow(s32 index) const { return field_170[index].field_c; }

    u8 _60[0x110];
    std::vector<Item> field_170;
};
PKMN_OFFSET_ASSERT(Unk_6228f0_Shader, field_170, 0x170);

class Unk_239cfd0 : public Unk_239bb58 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
    Unk_239cfd0(void* owner, u32 mesh);
    ~Unk_239cfd0() override {}
    const Unk_239a418_Type* vf_type() override;
    virtual void vf15();
    virtual void vf16() = 0;
    virtual void vf17() = 0;

    Unk_61e6e0_Mesh* Unk_GetMesh() const {
        return reinterpret_cast<const Unk_61e6e0_Model*>(field_b0.field_8.m_ptr)
            ->Unk_GetMesh(field_1d0);
    }

    Unk_23c1460 field_b0;
    Unk_239a418_Ref<Unk_239a418> field_1c0;
    Unk_239a418_Ref<Unk_239a418> field_1c8;
    s32 field_1d0;  // which of the model's meshes
    s32 field_1d4;
    bool field_1d8;
    s32 field_1dc;  // how many instances, or 0
    u64 field_1e0[4];
};
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1d0, 0x1d0);
PKMN_SIZE_ASSERT(Unk_239cfd0, 0x200);

class Unk_239d280 : public Unk_239cfd0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239cfd0::Unk_GetType());
        return &type;
    }
    Unk_239d280(void* owner, Unk_239a418_Ref<Unk_6228f0_Shader> shader, s32 mesh, u32 a);
    ~Unk_239d280() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf16() override;
    void vf17() override;

    Unk_239a418_Ref<Unk_6228f0_Shader> field_200;
    Unk_239a4c0_Ref<Unk_239c658> field_208;
    Unk_239a418_Ref<Unk_239a418_Handle> field_210;
    Unk_239a4c0_Ref<Unk_239c490> field_218;  // vertices in place of the mesh's
    u32 field_220;
};
PKMN_OFFSET_ASSERT(Unk_239d280, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239d280, field_220, 0x220);

// Unk_611bd0_Callable with its call's type: says whether a material is wanted. The function's
// own type matters: read through a cast, its address is the callable's (0x71006243c0).
class Unk_239cde8_Callable {
public:
    struct Functions {
        bool (*field_0)(void* storage, Unk_61e6e0_Mesh::Material** material) = nullptr;
        void (*field_8)(void* storage) = nullptr;
        void (*field_10)(const void* from, void* to) = nullptr;  // copies the storage
        void (*field_18)(void* from, void* to) = nullptr;        // moves it
    };

    Unk_239cde8_Callable() {}
    Unk_239cde8_Callable(const Unk_239cde8_Callable& other) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_239cde8_Callable() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0 = Functions();
            destroy(field_20);
        }
    }

    bool operator()(Unk_61e6e0_Mesh::Material* material) {
        return field_0.field_0(field_20, &material);
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_239cde8_Callable, 0x80);

// The same for the materials a callable picks, with vertices that are shared (vtable
// 0x710239cde8).
class Unk_239cde8 : public Unk_239cfd0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239cfd0::Unk_GetType());
        return &type;
    }
    Unk_239cde8(void* owner,
                Unk_239a418_Ref<Unk_6228f0_Shader> shader,
                s32 mesh,
                const Unk_239cde8_Callable& has);
    ~Unk_239cde8() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf16() override;
    void vf17() override;

    bool Unk_Has(Unk_61e6e0_Mesh::Material* material) { return field_210(material); }
    void Unk_SetVertices(Unk_239a4c0_Ref<Unk_239c490> vertices) {
        Unk_239a4c0_Ref<Unk_239c490>(vertices).Swap(field_290);
    }

    Unk_239a418_Ref<Unk_6228f0_Shader> field_200;
    Unk_239a4c0_Ref<Unk_239c658> field_208;
    Unk_239cde8_Callable field_210;  // whether a material is drawn
    Unk_239a4c0_Ref<Unk_239c490> field_290;
};
PKMN_OFFSET_ASSERT(Unk_239cde8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239cde8, field_290, 0x290);
