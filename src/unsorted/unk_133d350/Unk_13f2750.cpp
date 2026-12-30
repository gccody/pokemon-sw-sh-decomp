// Scope: common
// A script command: makes an Unk_23ee7b0 step (src/unsorted/Unk_d991b0.cpp) with two Pokemon, one
// of the boxes' or of the party's and one that's made by an ID, and a few values of the second.
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

// A Pokemon (as src/unsorted/unk_133d350/Unk_134a2e0.cpp).
class Unk_23a7aa8 : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    Unk_23a7aa8(Unk_239a418_Allocator* allocator, u32 arg1, u32 arg2, void* arg3);

    std::atomic<s32> field_50;
    u8 _54[0x64];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);
using Unk_13f2750_Pokemon = Unk_239a418_Ref<Unk_23a7aa8>;

// An object that keeps its count itself, as Unk_239a4c0 does.
class Unk_13f2750_Counted : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
};
class Unk_13f2750_Party : public Unk_13f2750_Counted {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_23a7aa8* vf10(u32 index);
};
class Unk_13f2750_Owner : public Unk_13f2750_Counted {
public:
    Unk_239a418_Ref<Unk_13f2750_Party> field_58;
};
PKMN_OFFSET_ASSERT(Unk_13f2750_Owner, field_58, 0x58);
class Unk_13f2750_Scenes : public Unk_239a418 {
public:
    u8 _60[0x1c8];
    Unk_239a418_Ref<Unk_239a418> field_228;
};
PKMN_OFFSET_ASSERT(Unk_13f2750_Scenes, field_228, 0x228);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13f2750_Owner> field_90;
    u8 _98[0x20];
    Unk_239a418_Ref<Unk_13f2750_Scenes> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_b8, 0xb8);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba4e0_Data {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_220, 0x220);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;

// What 0x710144f170 clears.
void Unk_144f170(void* self);
struct Unk_13f2750_Rule {
    Unk_13f2750_Rule() { Unk_144f170(this); }

    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u16 field_8[13];  // a name
};
PKMN_SIZE_ASSERT(Unk_13f2750_Rule, 0x24);
// What the step is made with.
struct Unk_23ee7b0_Params {
    Unk_13f2750_Pokemon field_0;
    Unk_13f2750_Pokemon field_8;
    u32 field_10 = 0;
    Unk_13f2750_Rule field_14;
    Unk_239a418_Ref<Unk_239a418> field_38;
    bool field_40 = false;
    u32 field_44 = 0;
    u32 field_48 = 0;
    u32 field_4c = 0;
};
PKMN_SIZE_ASSERT(Unk_23ee7b0_Params, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ee7b0_Params, field_38, 0x38);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d9a080(const Unk_23ee7b0_Params& params);

struct Unk_13f2750_Table : flatbuffers::Table {
    u32 field_18() const { return GetField<u32>(0x18, 0); }
    u32 field_24() const { return GetField<u32>(0x24, 0); }
};

void Unk_134f3a0(u64 boxes, void* pokemon, u32 box, u32 index);
Unk_13f2750_Pokemon Unk_dea980(void* self, const u64* id, Unk_239a418_Allocator* allocator);
const Unk_13f2750_Table* Unk_dea850(void* self, void* id);
class Unk_767680;
void Unk_767680_call(const Unk_767680* pokemon, void* name, u32 size);
class Unk_762fd0;
u32 Unk_762fd0_call(const Unk_762fd0* pokemon);
void Unk_76f6c0(void* pokemon, Unk_23a7aa8& from);

static inline Unk_13f2750_Pokemon Unk_Make(Unk_239a418_Allocator* allocator) {
    return Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0, 0, nullptr);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_Boxes(Unk_239a418_Ref<Unk_13f2750_Owner>) {
    return Unk_24ba4e0->field_220;
}
// It takes the Pokemon by value, which its declaration here doesn't say.
static inline void Unk_Read(void* boxes, Unk_13f2750_Pokemon pokemon, u32 box, u32 index) {
    Unk_134f3a0(reinterpret_cast<u64>(boxes), &pokemon, box, index);
}

// 0x71013f2750
s64 Unk_13f2750(Unk_66efd0* self, const Unk_13bd600_Arg* args) {
    const u64 id = args[1].i;
    const bool boxed = args[2].i != 0;
    const u32 box = args[3].i;
    const u32 index = args[4].i;
    const Unk_24ba5a8_Data* game = Unk_24ba5a8;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_13f2750_Pokemon pokemon;
    if (boxed) {
        pokemon = Unk_Make(allocator);
        Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes(game->field_90);
        Unk_Read(boxes.m_ptr, pokemon, box, index);
    } else {
        Unk_239a418_Ref<Unk_13f2750_Owner> owner(game->field_90);
        Unk_239a418_Ref<Unk_13f2750_Party> party(owner.m_ptr->field_58);
        pokemon = Unk_13f2750_Pokemon(party.m_ptr->vf10(index));
    }
    Unk_13f2750_Pokemon other;
    Unk_239a418_Ref<Unk_239a418> trades(
        Unk_239a418_Ref<Unk_13f2750_Scenes>(Unk_24ba5a8->field_b8).m_ptr->field_228);
    other = Unk_dea980(trades.m_ptr, &id, allocator);
    Unk_13f2750_Rule rule;
    const Unk_13f2750_Table* table = Unk_dea850(trades.m_ptr, const_cast<u64*>(&id));
    Unk_767680_call(reinterpret_cast<const Unk_767680*>(other.m_ptr), rule.field_8, 13);
    rule.field_6 = table->field_24();
    rule.field_0 = table->field_18();
    rule.field_5 = Unk_762fd0_call(reinterpret_cast<const Unk_762fd0*>(other.m_ptr));
    Unk_23ee7b0_Params params;
    params.field_10 = 0;
    params.field_0 = Unk_Make(allocator);
    Unk_76f6c0(params.field_0.m_ptr, *pokemon.m_ptr);
    params.field_8 = Unk_Make(allocator);
    Unk_76f6c0(params.field_8.m_ptr, *other.m_ptr);
    params.field_14 = rule;
    params.field_40 = boxed;
    params.field_44 = box;
    params.field_48 = index;
    params.field_4c = index;
    Unk_d9a080(params);
    Unk_66efd0_update(self, 0xc);
    return 1;
}
