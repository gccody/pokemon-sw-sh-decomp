#pragma once
// Unk_d4e390_Object (vtable 0x71023ea898), a wild Pokémon in the field, constructed by
// src/unsorted/Unk_d4e390.cpp, and the part that holds how it acts (src/unsorted/Unk_d16b90.cpp).
// Placeholder names: rename once the classes are known.
#include <array>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dd820.h"
#include "unsorted/Unk_Table.h"

struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

class Unk_2419f78 {
public:
    Unk_2419f78();
    virtual ~Unk_2419f78();

    u8 _8[0x88];
};
PKMN_SIZE_ASSERT(Unk_2419f78, 0x90);

// How it notices others (src/unsorted/Unk_d16b90.cpp).
struct Unk_d16b90 {
    explicit Unk_d16b90(const Unk_Table* table);

    bool field_0 = false;
    bool field_1 = false;
    bool field_2 = false;
    u8 field_3 = 0;
    u64 field_8 = 0xcbf29ce484222645;
    bool field_10 = false;
    bool field_11 = false;
    u64 field_18 = 0xcbf29ce484222645;
    u8 field_20 = 0;
    u8 field_21 = 0;
};
PKMN_OFFSET_ASSERT(Unk_d16b90, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_d16b90, 0x28);

struct Unk_d4e390_Entry {
    s32 field_0 = -1;
    f32 field_4 = 0.0f;
    s32 field_8 = 0;
    s32 field_c = 0;
};

class Unk_d4e390_Object : public Unk_23e4758 {
public:
    Unk_d4e390_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d4e390_Object() override;
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> first,
              Unk_239a418_Ref<Unk_239a418> second,
              Unk_239a418_Ref<Unk_239a418> third,
              u64 a5,
              u64 a6) override;

    u32 field_5bc;
    u16 field_5c0;
    u32 field_5c4;
    bool field_5c8;
    u32 field_5cc;
    s32 field_5d0 = -1;
    u64 field_5d8;
    u64 field_5e0;
    bool field_5e8 = false;
    Unk_23c1a68_Vec field_5f0 = {};
    Unk_23c1a68_Vec field_600 = {};
    u64 field_610;
    std::array<Unk_d4e390_Entry, 25> field_618;
    f32 field_7a8;
    bool field_7ac = false;
    Unk_d16b90 field_7b0;
    u8 field_7d8;
    u8 field_7d9;
    bool field_7da;
    Unk_239a418_Ref<Unk_239a418> field_7e0;
    u64 field_7e8 = 0;
    u64 field_7f0 = 0;
    u64 field_7f8 = 0;
    Unk_2419f78 field_800;
};
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_5bc, 0x5bc);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_800, 0x800);
PKMN_SIZE_ASSERT(Unk_d4e390_Object, 0x890);
