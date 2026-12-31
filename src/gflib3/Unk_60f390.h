#pragma once
// A shader's constants while they're written, and what a scene is drawn with. Placeholder names:
// rename once the classes are known.
#include <vector>

#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_Matrix4.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// A shader's constants, by name: one block for each frame in flight.
struct Unk_60f390_Result {
    struct Block {
        u8 _0[0x70];
    };

    u8 _0[0x58];
    Block field_58[2];
    s32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
Unk_60f390_Result* Unk_60f390(void* self, u64 arg1, void* name);
void Unk_5f7320(u64 self, u64 constants);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);
extern u64 Unk_24ba120;
// The frame being written.
extern s32 Unk_2777120;

class Unk_239ea00;
template <class T>
bool Unk_61a530(Unk_239a498* object);
// 0x710061e4c0, in src/unsorted/types/Unk_61e4c0.cpp
extern template bool Unk_61a530<Unk_239ea00>(Unk_239a498* object);

// The objects a list of handles still finds: an object's shadows.
using Unk_621630_Handles = std::vector<Unk_239a418_Ref<Unk_239a418_Handle>,
                                       Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418_Handle>>>;

// What lights a scene.
struct Unk_623160_Lights {
    struct Part {
        u8 _0[0x50];
    };
    struct Source {
        u8 _0[0x270];
        f32 field_270;
    };

    u8 _0[0x188];
    Source* field_188;
    u8 _190[0x30];
    Part field_1c0[16];
    u8 _6c0[0x80];
    Unk_621630_Handles field_740;  // its shadows
};
PKMN_OFFSET_ASSERT(Unk_623160_Lights, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_623160_Lights, field_740, 0x740);

// What a scene is drawn with.
struct Unk_620180_Camera {
    Unk_623160_Lights* Lights() const {
        if (field_278 == nullptr)
            return nullptr;
        Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(field_278->field_60);
        if (interface == nullptr)
            return nullptr;
        Unk_623160_Lights* lights =
            reinterpret_cast<Unk_623160_Lights*>(reinterpret_cast<u8*>(interface) - 0x50);
        if (Unk_61a530<Unk_239ea00>(interface))
            return lights;
        return nullptr;
    }

    u8 _0[0x120];
    Unk_Matrix4 field_120[4];
    f32 field_220[4];
    Unk_Matrix4 field_230;  // where it's seen from
    u8 _270[0x8];
    Unk_239a418_Handle* field_278;
    u8 _280[0x100];
    Unk_Matrix4 field_380;
};
PKMN_OFFSET_ASSERT(Unk_620180_Camera, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_620180_Camera, field_380, 0x380);

// What a mesh is drawn with, or null.
inline const Unk_620180_Camera* Unk_GetCamera(const Unk_239cfd0* drawn) {
    return *reinterpret_cast<const Unk_620180_Camera* const*>(reinterpret_cast<const u8*>(drawn) +
                                                              0x68);
}

struct Unk_620180_Self;
void Unk_620180(Unk_620180_Self* self, const Unk_Matrix4& world, const Unk_620180_Camera* camera);
void Unk_620770(void* self,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t);
void Unk_620790(void* self, void* light);
struct Unk_620820;
void Unk_620820_setField0(Unk_620820* self, f32 value);
struct Unk_620830_Self;
void Unk_620830(Unk_620830_Self* self, Unk_Matrix4 m);
// Where a mesh is.
Unk_Matrix4 Unk_61f890(Unk_239cfd0* self);

// Local to each file: the original has it inlined where it's used once in a file.
namespace {
// This frame's block of a shader's constants, open while this lives.
template <class T>
struct Unk_OpenConstants {
    template <size_t N>
    Unk_OpenConstants(void* shader, u64 kind, const char (&str)[N]) {
        Unk_5cfaf0_Name name = Unk_5cfad0_Literal(str).Unk_5cfad0();
        Unk_60f390_Result* constants = Unk_60f390(shader, kind, &name);
        if (constants != nullptr) {
            const s32 frame = Unk_2777120;
            constants->field_138 = frame;
            Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(constants));
            field_0 = &constants->field_58[frame];
            field_8 = static_cast<T*>(Unk_5f7110_call(field_0));
        } else {
            field_0 = nullptr;
            field_8 = nullptr;
        }
    }
    ~Unk_OpenConstants() {
        if (field_0 != nullptr)
            Unk_5f7120_call(reinterpret_cast<u64>(field_0));
    }

    Unk_60f390_Result::Block* field_0;
    T* field_8;
};
}  // namespace
