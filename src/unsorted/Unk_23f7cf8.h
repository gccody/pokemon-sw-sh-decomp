#pragma once
// What drives a model's materials by their parameters' names (vtable 0x71023f7cf8), 0xe0 bytes.
// A name is looked for in every material's three lists of parameters (switches, numbers and
// vectors). Three maps hold what gives a parameter its value from now on, a callable or a fixed
// value; the other three hold the values the parameters had. Placeholder names: rename once the
// class is known.
#include <arm_neon.h>
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_add740_Callable.h"

// Where a parameter is: the material's index, and the parameter's in the material's list.
struct Unk_ee06d0 {
    s32 field_0;
    s32 field_4;
};

// A vector parameter.
struct Unk_ee0410_Vec {
    Unk_ee0410_Vec() = default;
    explicit Unk_ee0410_Vec(f32 value) : field_0(vdupq_n_f32(value)) {}

    float32x4_t field_0;
};

// What gives the parameters of one name their value: the callable, or without one the value.
template <class T>
struct Unk_edd5b0_Value {
    std::vector<Unk_ee06d0, Unk_2771620_Allocator<Unk_ee06d0>> field_0;
    Unk_add740_Callable field_30;
    alignas(16) T field_b0;
};
struct Unk_ee0410 : Unk_edd5b0_Value<Unk_ee0410_Vec> {};
struct Unk_ee0ab0 : Unk_edd5b0_Value<f32> {};
struct Unk_ee0f90 : Unk_edd5b0_Value<bool> {};
PKMN_SIZE_ASSERT(Unk_ee0410, 0xc0);
PKMN_SIZE_ASSERT(Unk_ee0ab0, 0xc0);
PKMN_SIZE_ASSERT(Unk_ee0f90, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ee0410, field_b0, 0xb0);

// The values that the parameters of one name had, 12 at most.
template <class T>
struct Unk_edf790_Kept {
    s32 field_0;
    s32 field_4;
    T field_8;
};
template <class T>
struct Unk_edf790_Values {
    Unk_edf790_Kept<T> field_0[12];
};
struct Unk_edf790 : Unk_edf790_Values<bool> {};
struct Unk_edfb60 : Unk_edf790_Values<f32> {};
struct Unk_edff30 : Unk_edf790_Values<Unk_ee0410_Vec> {};
PKMN_SIZE_ASSERT(Unk_edf790, 0x90);
PKMN_SIZE_ASSERT(Unk_edfb60, 0x90);
PKMN_SIZE_ASSERT(Unk_edff30, 0x180);

template <class T>
using Unk_23f7cf8_Map = Unk_2771620_Map<Unk_5cfaf0_Name, T>;
template <class T>
using Unk_23f7cf8_AlignedMap = Unk_2771620_AlignedMap<Unk_5cfaf0_Name, T, 16>;

// Instantiated in src/unsorted/Unk_bc4ff0.cpp and src/unsorted/families/Unk_2771620_Vector.cpp.
extern template Unk_edf790& Unk_23f7cf8_Map<Unk_edf790>::operator[](const Unk_5cfaf0_Name&);
extern template Unk_edfb60& Unk_23f7cf8_Map<Unk_edfb60>::operator[](const Unk_5cfaf0_Name&);
extern template Unk_edff30& Unk_23f7cf8_AlignedMap<Unk_edff30>::operator[](const Unk_5cfaf0_Name&);
extern template Unk_ee0410& Unk_23f7cf8_AlignedMap<Unk_ee0410>::operator[](const Unk_5cfaf0_Name&);
extern template Unk_ee0ab0& Unk_23f7cf8_AlignedMap<Unk_ee0ab0>::operator[](const Unk_5cfaf0_Name&);
extern template Unk_ee0f90& Unk_23f7cf8_AlignedMap<Unk_ee0f90>::operator[](const Unk_5cfaf0_Name&);

// The model: its materials' names (+0x218) and their parameters' values (+0x320).
struct Unk_23f7cf8_Name {
    u64 field_0;
    u64 _8[3];
};
struct Unk_23f7cf8_Material {
    u64 _0[0xf];
    std::vector<Unk_23f7cf8_Name> field_78;  // the switches
    u64 _90[0x3];
    std::vector<Unk_23f7cf8_Name> field_a8;  // the numbers
    u64 _c0[0x3];
    std::vector<Unk_23f7cf8_Name> field_d8;  // the vectors
    u64 _f0[0x7a];
};
PKMN_SIZE_ASSERT(Unk_23f7cf8_Material, 0x4c0);
struct Unk_23f7cf8_Item {
    u64 _0[0x4];
    std::vector<bool> field_20;
    u64 _38[0x3];
    std::vector<f32> field_50;
    u64 _68[0x3];
    std::vector<Unk_ee0410_Vec> field_80;
    u64 _98[0x6];
};
PKMN_SIZE_ASSERT(Unk_23f7cf8_Item, 0xc8);
struct Unk_23f7cf8_Table {
    u64 _0[0x52];
    Unk_23f7cf8_Material* field_290;
};
PKMN_OFFSET_ASSERT(Unk_23f7cf8_Table, field_290, 0x290);
struct Unk_23f7cf8_Model {
    u64 _0[0xd];
    Unk_239a418_Handle* field_68;
    u64 _70[0x35];
    Unk_23f7cf8_Table* field_218;
    u64 _220[0x20];
    std::vector<Unk_23f7cf8_Item> field_320;
};
PKMN_OFFSET_ASSERT(Unk_23f7cf8_Model, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23f7cf8_Model, field_320, 0x320);

class Unk_23f7cf8 {
public:
    template <class T>
    using Owned = std::unique_ptr<T, Unk_23f4660_Deleter>;

    Unk_23f7cf8(void* allocator, void* model, u32);
    virtual ~Unk_23f7cf8();

    // Give the parameters of a name a callable or a fixed value (either can be null).
    void Unk_edac90(const Unk_5cfaf0_Name& name,
                    const Unk_add740_Callable* callable,
                    const Unk_ee0410_Vec* fixed);
    void Unk_edb0b0(const Unk_5cfaf0_Name& name,
                    const Unk_add740_Callable* callable,
                    const f32* fixed);
    void Unk_edb4e0(const Unk_5cfaf0_Name& name,
                    const Unk_add740_Callable* callable,
                    const bool* fixed);
    // Keep the values that the parameters of a name have now.
    void Unk_edbdd0(const Unk_5cfaf0_Name& name);
    void Unk_edc3d0(const Unk_5cfaf0_Name& name);
    void Unk_edc9b0(const Unk_5cfaf0_Name& name);

    Unk_239a418_Allocator* field_8;
    Unk_23f7cf8_Model* field_10;
    bool field_18;  // the values aren't set at once
    Owned<Unk_23f7cf8_AlignedMap<Unk_ee0f90>> field_20;
    Owned<Unk_23f7cf8_AlignedMap<Unk_ee0ab0>> field_40;
    Owned<Unk_23f7cf8_AlignedMap<Unk_ee0410>> field_60;
    Owned<Unk_23f7cf8_Map<Unk_edf790>> field_80;
    Owned<Unk_23f7cf8_Map<Unk_edfb60>> field_a0;
    Owned<Unk_23f7cf8_AlignedMap<Unk_edff30>> field_c0;
};
PKMN_SIZE_ASSERT(Unk_23f7cf8, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f7cf8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f7cf8, field_c0, 0xc0);
