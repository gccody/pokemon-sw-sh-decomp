// Scope: common
// Draws outlines: makes what it draws, with its shader, states, textures and settings. (What it
// does each frame is in Unk_68bdf0.cpp.) Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239c568.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_68cd70 {
    explicit Unk_68cd70(f32 value) : field_0(value) {}

    f32 field_0;
};
// 0x710068cc60, in src/unsorted/Unk_597350.cpp
extern template void Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::__table::rehash(size_t);
// 0x710068d030, in src/unsorted/Unk_5fa4e0.cpp
extern template std::pair<Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::__table::iterator, bool>
    Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::__table::__node_insert_unique(__node_pointer);

struct Unk_68afc0_Self : Unk_239b8d8 {
    u8 _210[0x268 - 0x210];
    u64 field_268;  // the normals' target
    u64 field_270;  // the colours'
    u64 field_278;  // the depth's
    Unk_239a418_Ref<Unk_239c568> field_280;
    Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70> field_288;  // the settings
};
PKMN_OFFSET_ASSERT(Unk_68afc0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_68afc0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_68afc0_Self, field_288, 0x288);

// What makes the constants (vtable 0x71023a19a0).
class Unk_23a19a0 : public Unk_239c7a8 {
public:
    Unk_23a19a0(u64 allocator, u32 count) : Unk_239c7a8(allocator, count) {}
    void vf2() override;
};

// What 0x71006829a0 makes from a target, and 0x71005f32b0 from a depth target.
void Unk_682dd0(void* value);
struct Unk_6829a0_Return {
    ~Unk_6829a0_Return() { Unk_682dd0(this); }

    u8 _0[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_6829a0_Return, 0x1f0);
Unk_6829a0_Return Unk_6829a0(u64 object);
Unk_6829a0_Return Unk_5f32b0(u64 object);
void Unk_60e2c0(void* drawn, void* name, void* value, u32 stage);
void Unk_1787490(Unk_1787490_Info* info);
void Unk_17874c0(Unk_17874c0_Info* info);
void Unk_60e3e0(void* drawn, void* info, void* target);

namespace {

// Loads a file of shaders.
inline void Load(Unk_236d2e8& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b2b0>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}
inline void SetName(Unk_239bb58* drawn, Unk_5cfaf0_Name name) {
    drawn->field_80 = name;
}

// Gives what's drawn a texture, by its name in the shader.
inline void Bind(Unk_239c568* drawn, Unk_5cfaf0_Name&& name, Unk_6829a0_Return&& texture) {
    Unk_60e2c0(drawn, &name, &texture, 4);
}

// How the depth and the stencil are tested.
struct DepthInfo {
    u8 field_0;
    u8 _1[0x3];
    u16 field_4_0 : 1;
    u16 field_4_1 : 1;
    u16 field_4_2 : 1;
    u16 field_4_3 : 13;
    u8 _6[0x5];
    u8 field_b;
    u8 field_c;
    u8 _d[0x33];
};
PKMN_SIZE_ASSERT(DepthInfo, 0x40);
// How a target is blended.
struct TargetInfo {
    u8 field_0_0 : 1;
    u8 field_0_1 : 7;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x1c];
};
PKMN_SIZE_ASSERT(TargetInfo, 0x20);

}  // namespace

// 0x710068afc0: makes what's drawn: the shader, the rectangle, the states, the textures (the
// normals, the colours and the depth) and the settings.
void Unk_68afc0(void* p, u64 normal, u64 color, u64 depth) {
    Unk_68afc0_Self* self = static_cast<Unk_68afc0_Self*>(p);
    self->field_268 = normal;
    self->field_270 = color;
    self->field_278 = depth;
    self->field_280 = Unk_239a418_Ref<Unk_239c568>(
        Unk_New().Create<Unk_239c568>(self->field_8, reinterpret_cast<u64>(self->field_8)));
    {
        Unk_236d2e8 shader;
        Load(shader, Unk_5be980_Path(Unk_27736f8, "shader/outline.bnsh").Name(),
             Unk_LoaderAllocator());
        Unk_23a19a0 source(reinterpret_cast<u64>(self->field_8), 1);
        Unk_689160(self->field_280.m_ptr, &shader, reinterpret_cast<u64>(&source));
    }
    Unk_239c490_Attribute attributes[2];
    attributes[0].field_0 = 2;
    attributes[1].field_0 = 1;
    self->field_280.m_ptr->field_f8 = 3;
    Unk_SetVertices(*self->field_280.m_ptr, attributes, 2, 4);
    Unk_SetIndices(*self->field_280.m_ptr, 6);
    {
        Unk_5f6f50_Buffer* buffer =
            self->field_280.m_ptr->field_e8.m_ptr->field_98.m_ptr->field_58.get();
        u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, -1.0f, 0.0f, 0.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, -1.0f, 0.0f, 1.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, 1.0f, 0.0f, 0.0f, 1.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, 1.0f, 0.0f, 1.0f, 1.0f));
        Unk_Unmap(buffer);
    }
    {
        Unk_5f6f50_Buffer* buffer = &self->field_280.m_ptr->field_f0.m_ptr->field_58[0];
        u16* to = static_cast<u16*>(Unk_5f7110_call(buffer));
        to[0] = 0;
        to[1] = 1;
        to[2] = 2;
        to[3] = 2;
        to[4] = 1;
        to[5] = 3;
        Unk_5f7120_call(reinterpret_cast<u64>(buffer));
    }
    DepthInfo info = {};
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&info));
    info.field_4_0 = true;
    info.field_4_1 = true;
    info.field_0 = 7;
    info.field_4_2 = true;
    info.field_b = 5;
    info.field_c = 0xfe;
    Unk_60e390(self->field_280.m_ptr, &info);
    TargetInfo target = {};
    Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(&target));
    target.field_0_0 = true;
    target.field_3 = 0;
    target.field_1 = 1;
    target.field_2 = 7;
    Unk_239c738_BlendInfo blend = {};
    Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&blend));
    Unk_60e3e0(self->field_280.m_ptr, &blend, &target);
    SetName(self->field_280.m_ptr, self->field_138);
    Bind(self->field_280.m_ptr, "Normal", Unk_6829a0(self->field_268));
    Bind(self->field_280.m_ptr, "Color", Unk_6829a0(self->field_270));
    Bind(self->field_280.m_ptr, "DepthBuffer", Unk_5f32b0(self->field_278));
    self->field_288.reserve(7);
    self->field_288.emplace("EdgePow", 16.0f);
    self->field_288.emplace("DepthPow", 100.0f);
    self->field_288.emplace("DepthDiscardValue", 0.0f);
    self->field_288.emplace("EdgeColorScale", 20.0f);
    self->field_288.emplace("NormalEdgeOffSet", 0.1f);
    self->field_288.emplace("VcolorEdgeOffSet", 0.5f);
    self->field_288.emplace("LineWidthScale", 1.0f);
}
