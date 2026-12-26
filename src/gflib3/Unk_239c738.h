#pragma once
// What binds a shader's resources to a list of commands: the program of each of its stages, and
// the textures set by name (vtable 0x710239c738), and the constants, in blocks that this makes
// from what the programs say they use (vtable 0x710239c658). Placeholder names: rename once the
// classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_60fdb0.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
#include "unsorted/Unk_60fa90.h"
#include "unsorted/Unk_611bd0.h"

// The graphics library's render states, made of their descriptions.
struct Unk_17874c0_Info;
struct Unk_1787440_Info;
struct Unk_1787490_Info;
struct Unk_1787500_Info;
struct Unk_1788210_State;
struct Unk_17883c0_State;
struct Unk_178f6e0;
struct Unk_178f8f0;
struct Unk_178fb50;
void Unk_178f6e0_set(Unk_178f6e0* state);
void Unk_178f8f0_set(Unk_178f8f0* state);
void Unk_178fb50_set(Unk_178fb50* state);

struct Unk_239c738_RasterizerInfo {
    u8 field_0 = 0;
    u8 field_1 = 0;
    u8 field_2 = 0;
    u8 field_3 = 0;
    u16 field_4_0 : 2;
    u16 field_4_2 : 2;
    u16 field_4_4 : 12;
    u8 _6[0x3a] = {};

    Unk_239c738_RasterizerInfo() : field_4_0(0), field_4_2(0), field_4_4(0) {}
};
struct Unk_239c738_DepthInfo {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u8 _6[0x3a] = {};
};
struct Unk_239c738_BlendInfo {
    bool field_0;
    u8 _1[0x17];
    const void* field_18;
    u8 _20[0x10];
};
struct Unk_239c738_RasterizerState {
    Unk_239c738_RasterizerState() { Unk_178f6e0_set(reinterpret_cast<Unk_178f6e0*>(this)); }
    u8 _0[0x30];
};
struct Unk_239c738_DepthState {
    Unk_239c738_DepthState() { Unk_178fb50_set(reinterpret_cast<Unk_178fb50*>(this)); }
    u8 _0[0x1c];
};
struct Unk_239c738_BlendState {
    Unk_239c738_BlendState() { Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(this)); }
    u64 _0[5];
};

class Unk_239c738 : public Unk_239b130 {
public:
    Unk_239c738(const Unk_5cf0f0_Name& name, u64 count);
    explicit Unk_239c738(const Unk_60fdb0_Item& shader);
    ~Unk_239c738() override;

    // Sets the programs of the stages the shader is for.
    void Unk_6105d0(const Unk_60fdb0_Item& shader);
    // Lets go of the programs and the textures, then of the object (its vf2).
    void Unk_610800();

    Unk_2778770 field_58;
    Unk_5cf0f0_Name field_70;
    Unk_60fdb0_Item field_90[6];
    std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>> field_750;
    Unk_239c738_RasterizerState field_780;
    Unk_239c738_RasterizerInfo field_7b0;
    Unk_239c738_DepthState field_7f0;
    Unk_239c738_DepthInfo field_80c;
    Unk_239c738_BlendState field_850;
    Unk_239c738_BlendInfo field_878 = {};
    u64 field_8a8[4] = {};
    std::unique_ptr<void, Unk_5faec0_Deleter> field_8c8;  // the blend state's memory
    bool field_8e8 = false;                               // the states have changed
    bool field_8e9 = false;
    bool field_8ea = true;
};
PKMN_SIZE_ASSERT(Unk_239c738, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_239c738, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239c738, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239c738, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239c738, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_239c738, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_239c738, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_239c738, field_8c8, 0x8c8);

// A shader, and which of the constants are its.
struct Unk_60f850_T {
    Unk_60f850_T(Unk_239a4c0_Ref<Unk_239c738> shader, s32 first, s32 end)
        : field_0(std::move(shader)), field_8(first), field_c(end) {}
    Unk_60f850_T(const Unk_60f850_T& other) = default;
    Unk_60f850_T(Unk_60f850_T&& other) = default;

    Unk_239a4c0_Ref<Unk_239c738> field_0;
    s32 field_8;
    s32 field_c;
};
PKMN_SIZE_ASSERT(Unk_60f850_T, 0x10);

// What makes the constants.
class Unk_60f110_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref2<Unk_239a418> vf2(const Unk_60fa90_Item& item, Unk_239c738* shader);
};

class Unk_239c658 : public Unk_239b130 {
public:
    explicit Unk_239c658(u64 count);
    ~Unk_239c658() override;

    // Makes the constants, or takes them from one with the same name before.
    void Unk_60f110(Unk_60f110_Source* source);
    // Adds the constants of a shader's programs.
    void Unk_60eda0(u32 index, Unk_239a4c0_Ref<Unk_239c738> shader);

    u64 field_58[8];  // the graphics library's descriptors
    Unk_5faec0_Block field_98;
    std::vector<Unk_60f850_T, Unk_2771620_Allocator<Unk_60f850_T>> field_b8;
    std::vector<Unk_60fa90_Item, Unk_2771620_Allocator<Unk_60fa90_Item>> field_e8;
};
PKMN_SIZE_ASSERT(Unk_239c658, 0x118);
PKMN_OFFSET_ASSERT(Unk_239c658, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239c658, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239c658, field_e8, 0xe8);
