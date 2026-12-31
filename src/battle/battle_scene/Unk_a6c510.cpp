// Scope: common
// A battle scene that makes two Pokémon of its own and shows them on a stage without a place
// (vtable 0x71023c5148). Placeholder names: rename once the classes are known.
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1f90.h"
#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_76f990.h"
#include "unsorted/Unk_d77d50_Stage.h"

// A Pokémon.
class Unk_23a7aa8 : public Unk_239a4c0 {
public:
    Unk_23a7aa8(void* allocator, void* desc);
    ~Unk_23a7aa8() override;
    u8 _58[0x60];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

// A Pokémon in a battle.
class Unk_23ac808 : public Unk_239a4c0 {
public:
    Unk_23ac808(Unk_239a418_Allocator* allocator, void* arg);
    ~Unk_23ac808() override;

    alignas(16) u8 _60[0x410];
};
PKMN_SIZE_ASSERT(Unk_23ac808, 0x470);

// A side's Pokémon in a battle.
struct Unk_7fc1c0;
void Unk_7fc1c0_set(Unk_7fc1c0* self);
void Unk_7fc1e0(void* self);
struct Unk_7fc1c0 {
    Unk_7fc1c0() { Unk_7fc1c0_set(this); }
    ~Unk_7fc1c0() { Unk_7fc1e0(this); }

    u64 field_0[6];
    u8 field_30;
};
PKMN_SIZE_ASSERT(Unk_7fc1c0, 0x38);

// What a Pokémon in a battle starts from.
struct alignas(16) Unk_7edcf0_Setup {
    Unk_23a7aa8* field_0;
    u8 _8[0x30 - 0x8];
    u8 field_30;  // its place
    u8 _31[0x40 - 0x31];
};
PKMN_OFFSET_ASSERT(Unk_7edcf0_Setup, field_30, 0x30);

struct Unk_7fc430_Party;
class Unk_7ee6b0;
void Unk_7edcf0(void* self, void* setup);
void Unk_7fc210(Unk_7fc430_Party* party, Unk_7ee6b0* poke);
void Unk_e87fe0(u64 id, void* music);

class Unk_23c1480 : public Unk_236d3d8 {};
class Unk_23983c0 : public Unk_23c1f90 {};

class Unk_23c0960 : public Unk_23c4ef0_Owner {
public:
    Unk_23c0960();
    ~Unk_23c0960() override;

    u8 _1ff0[0x2040 - 0x1ff0];
};
PKMN_SIZE_ASSERT(Unk_23c0960, 0x2040);

// One of its Pokémon.
struct Unk_23c5148_Side {
    Unk_239a4c0_Ref<Unk_23ac808> field_0;
    std::unique_ptr<Unk_7fc1c0, Unk_23f4660_Deleter> field_8;
};
PKMN_SIZE_ASSERT(Unk_23c5148_Side, 0x28);

class Unk_23c5148 : public Unk_23c0960 {
public:
    explicit Unk_23c5148(Unk_239a418_Allocator* allocator);
    ~Unk_23c5148() override;

    Unk_d77d50_Stage field_2040;
    u32 field_21a0 = 0;
    u16 field_21a4;
    u8 _21a6[0x21b0 - 0x21a6];
    u64 field_21b0;
    u8 _21b8[0x21d0 - 0x21b8];
    Unk_239a4c0_Ref<Unk_23ac808> field_21d0;
    std::unique_ptr<Unk_7fc1c0, Unk_23f4660_Deleter> field_21d8;
    Unk_239a4c0_Ref<Unk_23ac808> field_21f8;
    std::unique_ptr<Unk_7fc1c0, Unk_23f4660_Deleter> field_2200;
    Unk_24ba6f8_Music field_2220;
    alignas(16) Unk_23c1480 field_2290;
    Unk_23983c0 field_23a0;
};
PKMN_OFFSET_ASSERT(Unk_23c5148, field_21b0, 0x21b0);
PKMN_OFFSET_ASSERT(Unk_23c5148, field_21d0, 0x21d0);
PKMN_OFFSET_ASSERT(Unk_23c5148, field_2220, 0x2220);
PKMN_OFFSET_ASSERT(Unk_23c5148, field_2290, 0x2290);
PKMN_SIZE_ASSERT(Unk_23c5148, 0x24b0);

// 0x7100a6c510
Unk_23c5148::Unk_23c5148(Unk_239a418_Allocator* allocator) {
    field_1f38 = 1;
    {
        Unk_76f990_Desc desc;
        desc.field_28 = 0x335;
        desc.field_2c = 0;
        desc.field_2e = 10;
        desc.field_30 = 0;
        desc.field_18 = 0x1ffffffff;
        Unk_239a4c0_Ref<Unk_23a7aa8> poke(
            Unk_New().Create<Unk_23a7aa8>(allocator, allocator, &desc));
        field_21d8 = Unk_2771620_MakeUnique<Unk_7fc1c0>(allocator);
        Unk_7edcf0_Setup setup;
        setup.field_0 = poke.m_ptr;
        setup.field_30 = 0;
        field_21d0 = Unk_239a4c0_Ref<Unk_23ac808>(
            Unk_New().Create<Unk_23ac808>(allocator, allocator, nullptr));
        Unk_7edcf0(field_21d0.m_ptr, &setup);
        Unk_7fc210(reinterpret_cast<Unk_7fc430_Party*>(field_21d8.get()),
                   reinterpret_cast<Unk_7ee6b0*>(field_21d0.m_ptr));
    }
    {
        Unk_76f990_Desc desc;
        desc.field_28 = 0x33f;
        desc.field_2c = 0;
        desc.field_2e = 7;
        desc.field_30 = 0;
        desc.field_18 = 0x1ffffffff;
        Unk_239a4c0_Ref<Unk_23a7aa8> poke(
            Unk_New().Create<Unk_23a7aa8>(allocator, allocator, &desc));
        field_2200 = Unk_2771620_MakeUnique<Unk_7fc1c0>(allocator);
        Unk_7edcf0_Setup setup;
        setup.field_0 = poke.m_ptr;
        setup.field_30 = 0xc;
        field_21f8 = Unk_239a4c0_Ref<Unk_23ac808>(
            Unk_New().Create<Unk_23ac808>(allocator, allocator, nullptr));
        Unk_7edcf0(field_21f8.m_ptr, &setup);
        Unk_7fc210(reinterpret_cast<Unk_7fc430_Party*>(field_2200.get()),
                   reinterpret_cast<Unk_7ee6b0*>(field_21f8.m_ptr));
    }
    Unk_e87fe0(0x48232cc4d6902eac, &field_2220);
    field_2040.Unk_Clear();
    field_21a4 = 4;
    field_21b0 = 0x11633c782b9682b6;
}
