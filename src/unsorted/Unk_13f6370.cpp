// Scope: common
// A script's way to a Pokemon in the boxes or in the party, with a few of its values, and the
// command that starts the script's object 0x71013f7100 makes for it.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

// A Pokemon's species and the like, of one of the boxes' or of the party.
struct Unk_13f6370_Values {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
};
// An object that keeps its count itself, as Unk_239a4c0 does.
class Unk_13f6370_Counted : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
};
class Unk_13f6370_Party : public Unk_13f6370_Counted {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};
class Unk_13f6370_Owner : public Unk_13f6370_Counted {
public:
    Unk_239a418_Ref<Unk_13f6370_Party> field_58;
};
PKMN_OFFSET_ASSERT(Unk_13f6370_Owner, field_58, 0x58);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13f6370_Owner> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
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

Unk_239a418_Ref<Unk_239a418> Unk_134f490(u64 boxes, u32 box, u32 index, void* allocator);
u32 Unk_763380(void* pokemon, u32 kind);

// 0x71013f6370
Unk_239a418_Ref<Unk_239a418> Unk_13f6370(u32 place,
                                         u32 box,
                                         u32 index,
                                         bool second,
                                         Unk_13f6370_Values* values) {
    Unk_239a418_Ref<Unk_239a418> pokemon;
    if (place == 0) {
        Unk_239a418_Ref<Unk_239a418> boxes(Unk_24ba4e0->field_220);
        pokemon =
            Unk_134f490(reinterpret_cast<u64>(boxes.m_ptr), box, index, Unk_24ba560->field_68);
    } else if (place == 1) {
        Unk_239a418_Ref<Unk_13f6370_Owner> owner(Unk_24ba5a8->field_90);
        Unk_239a418_Ref<Unk_13f6370_Party> party(owner.m_ptr->field_58);
        pokemon = Unk_239a418_Ref<Unk_239a418>(party.m_ptr->vf10(index));
    } else {
        return nullptr;
    }
    if (pokemon.m_ptr == nullptr)
        return nullptr;
    if (values != nullptr) {
        const u32 k0 = second ? 11 : 15;
        const u32 k1 = second ? 12 : 16;
        const u32 k2 = second ? 13 : 17;
        const u32 k3 = second ? 10 : 14;
        values->field_1 = Unk_763380(pokemon.m_ptr, k0);
        values->field_2 = Unk_763380(pokemon.m_ptr, k1);
        values->field_4 = Unk_763380(pokemon.m_ptr, k2);
        values->field_0 = Unk_763380(pokemon.m_ptr, k3);
    }
    return Unk_239a418_Ref<Unk_239a418>(std::move(pokemon));
}

struct Unk_13bd600_Owner {
    u8 _0[0x60];
    u8 field_60[0x320];
    Unk_239a418_Ref<Unk_239a418> field_380;
};
PKMN_OFFSET_ASSERT(Unk_13bd600_Owner, field_380, 0x380);

// What it's made with.
struct Unk_13f7100_Args {
    Unk_13f6370_Values field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f7100_Args, field_10, 0x10);
class Unk_2437e00;
struct Unk_New {};
Unk_2437e00* Unk_13f7100(void* self, void* allocator, void* with, void* args);

static inline Unk_2437e00* Unk_Make(const Unk_New& self,
                                    Unk_239a418_Allocator* allocator,
                                    Unk_239a418_Allocator* const& with,
                                    const Unk_13f7100_Args& args) {
    return Unk_13f7100(const_cast<Unk_New*>(&self), allocator,
                       const_cast<Unk_239a418_Allocator**>(&with),
                       const_cast<Unk_13f7100_Args*>(&args));
}

static inline Unk_2437e00* Unk_Create(Unk_239a418_Allocator* const& allocator,
                                      const Unk_13f7100_Args& args) {
    return Unk_Make(Unk_New(), allocator, allocator, args);
}
static inline void Unk_Start(Unk_13bd600_Owner* owner,
                             Unk_239a418_Allocator* allocator,
                             const Unk_13f7100_Args& with) {
    owner->field_380 =
        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(Unk_Create(allocator, with)));
    Unk_66efd0_update(reinterpret_cast<Unk_66efd0*>(owner->field_60), 0xc);
}
// 0x71013f5240
s64 Unk_13f5240(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    const bool second = args[4].i != 0;
    Unk_13f6370_Values values;
    Unk_239a418_Ref<Unk_239a418> pokemon =
        Unk_13f6370(args[1].i, args[2].i, args[3].i, second, &values);
    const Unk_13f7100_Args found = {values, pokemon, second};
    Unk_Start(self->field_84, Unk_24ba560->field_68, Unk_13f7100_Args(found));
    return 1;
}
