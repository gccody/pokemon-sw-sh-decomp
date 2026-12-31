// Scope: common
// Draws outlines: gives the shader its constants, by name from the object's own settings, and
// copies the depth to a texture that the shader reads. Placeholder names: rename once the classes
// are known.
#include <cmath>

#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_5efcd0.h"
#include "gflib3/Unk_609a90.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_d0c0.h"

// A shader's constants, by name: one block for each frame in flight.
struct Unk_60f390_Result {
    struct Block {
        u8 _0[0x58];
        u8 field_58[0x18];
    };

    Block field_0[2];
    u8 _e0[0x138 - 0xe0];
    s32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
Unk_60f390_Result* Unk_60f390(void* self, u64 arg1, void* name);
void Unk_5f7320(u64 self, u64 constants);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);
void Unk_609420(void* self);
extern u64 Unk_24ba120;

// The settings' names.
extern Unk_5cfad0_Literal Unk_23a17f0;
extern Unk_5cfad0_Literal Unk_23a1808;
extern Unk_5cfad0_Literal Unk_23a1820;
extern Unk_5cfad0_Literal Unk_23a1838;
extern Unk_5cfad0_Literal Unk_23a1850;
extern Unk_5cfad0_Literal Unk_23a1868;
extern Unk_5cfad0_Literal Unk_23a1880;

struct Unk_68cd70 {
    f32 field_0;
};
// 0x710068c1d0, in src/unsorted/Unk_5f9690.cpp
extern template Unk_68cd70& Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::operator[](
    Unk_5cfaf0_Name&&);

struct Unk_68bdf0_Constants {
    f32 field_0;
    f32 field_4;  // width
    f32 field_8;  // height
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;  // how much of the width is drawn to
};
PKMN_SIZE_ASSERT(Unk_68bdf0_Constants, 0x28);
struct Unk_68bdf0_Shader {
    u8 _0[0xe0];
    void* field_e0;
};
PKMN_SIZE_ASSERT(Unk_68bdf0_Shader, 0xe8);

struct Unk_68bdf0_Self : Unk_239b8d8 {
    Unk_5efcd0_CommandList* List() {
        return reinterpret_cast<Unk_5efcd0_CommandList*>(field_60.m_ptr);
    }

    u8 _210[0x268 - 0x210];
    Unk_239a418* field_268;
    u8 _270[0x8];
    Unk_239a418* field_278;
    Unk_68bdf0_Shader* field_280;
    Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70> field_288;
};
PKMN_OFFSET_ASSERT(Unk_68bdf0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_68bdf0_Self, field_288, 0x288);

template <size_t N>
inline Unk_5cfaf0_Name Unk_68bdf0_Name(const char (&str)[N]) {
    return Unk_5cfad0_Literal(str).Unk_5cfad0();
}

inline void* Unk_68bdf0_Map(void* shader,
                            u64 kind,
                            Unk_5cfaf0_Name&& name,
                            Unk_68bdf0_Constants*& constants) {
    Unk_60f390_Result* result = Unk_60f390(shader, kind, &name);
    if (result != nullptr) {
        const s32 frame = Unk_2777120;
        result->field_138 = frame;
        Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(result));
        void* block = result->field_0[frame].field_58;
        constants = static_cast<Unk_68bdf0_Constants*>(Unk_5f7110_call(block));
        return block;
    }
    constants = nullptr;
    return nullptr;
}

// 0x710068bdf0
void Unk_68bdf0(void* p) {
    Unk_68bdf0_Self* self = static_cast<Unk_68bdf0_Self*>(p);
    Unk_68bdf0_Constants* constants;
    void* block =
        Unk_68bdf0_Map(self->field_280->field_e0, 0, Unk_68bdf0_Name("outlineConstant"), constants);
    if (constants != nullptr) {
        const f32 scale = self->field_208 ? Unk_24ba728->field_85c4 : 1.0f;
        const f32 width = Unk_609a90_Width(self->field_b0.m_ptr);
        constants->field_24 = std::floor(scale * width) / width;
        constants->field_4 = Unk_609a90_Width(self->field_268);
        constants->field_8 = Unk_609a90_Height(self->field_268);
        constants->field_14 = self->field_288[Unk_23a17f0.Unk_5cfad0()].field_0;
        constants->field_18 = self->field_288[Unk_23a1808.Unk_5cfad0()].field_0;
        constants->field_20 = self->field_288[Unk_23a1820.Unk_5cfad0()].field_0;
        constants->field_1c = self->field_288[Unk_23a1838.Unk_5cfad0()].field_0;
        constants->field_c = self->field_288[Unk_23a1850.Unk_5cfad0()].field_0;
        constants->field_10 = self->field_288[Unk_23a1868.Unk_5cfad0()].field_0;
        constants->field_0 = self->field_288[Unk_23a1880.Unk_5cfad0()].field_0;
    }
    if (block != nullptr)
        Unk_5f7120_call(reinterpret_cast<u64>(block));

    Unk_609a90_Subresource first = {};
    first.SetDefault();
    first.Set(0, 0);
    Unk_609a90_Region region = {};
    region.SetDefault();
    region.field_c = Unk_609a90_Width(self->field_278);
    region.field_10 = Unk_609a90_Height(self->field_278);
    region.field_18.SetDefault();
    region.field_18.Set(0, 0);
    Unk_239a418* depth = self->field_130.m_ptr;
    Unk_1789270(Unk_609a90_Commands(self->List()), 0x100);
    Unk_609a90_Copy(self->List(), Unk_609a90_DepthTexture(depth), first,
                    Unk_609a90_DepthTexture(self->field_278), region);
    Unk_609420(self);
}
